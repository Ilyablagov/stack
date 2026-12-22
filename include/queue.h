// ННГУ, ИИТММ, Курс "Алгоритмы и структуры данных"
//
// Copyright (c) Сысоев А.В.
//
//

#include <stdexcept>

template<typename T>
class Queue {
    int front;
    int back;
    int len;
    size_t memSize;
    T* pMem; // ук-ль на масcив эл-ов
    // метод для расширения памяти\размера стека
public:
    Queue() : front(0), back(-1), len(0), memSize(2), pMem(new T[memSize]) {}
    Queue(const Queue& other) : front(other.front), back(other.back), len(other.len), memSize(other.memSize), pMem(other.memSize > 0 ? new T[other.memSize] : nullptr) {
        for (int i = 0; i < memSize; i++) {
            this->pMem[i] = other.pMem[i];
        }
    }   
    Queue& operator=(const Queue& other) {
        if (this == &other) {
            return *this;
        }
        T* pNewMem = (other.memSize > 0) ? new T[other.memSize] : nullptr;
        for (int i = 0; i < other.memSize; i++) {
            pNewMem[i] = other.pMem[i];
        }
        delete[] this->pMem;
        this->pMem = pNewMem;
        this->len = other.len;
        this->front = other.front;
        this->back = other.back;
        this->memSize = other.memSize;

        return *this;
    }

    void resize(int newSize) {
        T* temp = new T[newSize];
        for (int i = 0; i < this->len; ++i)
            temp[i] = this->pMem[(this->front + i) % (int)this->memSize];
        delete[] this->pMem;
        this->pMem = temp;
        this->memSize = newSize;
        this->front = 0;
        this->back = this->len - 1;
    }

    ~Queue() {
        delete[] this->pMem;
    }

    size_t size() const { 
        return this->len;
    }

    bool empty_size() {
        if (this->len <= 0)
            return true;
        else
            return false;
    }
    T get_element_in_front() {
        if (empty_size() == true)
            throw "Error: queue is empty, no elements in front";
        return this->pMem[front];
    }
    void pop() {
        if (empty_size() == true)
            throw "Error: can't pop elements from an empty queue";
        this->front = (front + 1) % memSize;
        this->len -= 1;
    }
    void push(const T& elem) {
        if (this->len == (int)memSize)
            resize(2 * (int)this->memSize);
        this->back = (this->back+1)%(int)this->memSize;
        this->pMem[back] = elem;
        this->len += 1;
    }
    void push(const T& elem, int times) {
        if (times < 0)
            throw "Error: can't push less than 0 elements";
        for (int i = 0; i < times; i++)
            push(elem);
    }
    void clear() {
        if ((*this).empty_size() == false) {
            while (len > 0)
                (*this).pop();
        }
    }
};