// ННГУ, ИИТММ, Курс "Алгоритмы и структуры данных"
//
// Copyright (c) Сысоев А.В.
//
//

#include <stdexcept>

template<typename T>
class Stack {
    int top; // индекс верхнего элемента
    size_t memSize;
    T* pMem; // ук-ль на масcив эл-ов

    // метод для расширения памяти\размера стека
public:
    Stack() : top(-1), memSize(1), pMem(new T[memSize]) {}
    Stack(const Stack& other) : top(other.top), memSize(other.memSize), pMem(other.memSize > 0 ? new T[other.memSize] : nullptr) {
        for (int i = 0; i <= top; i++)
            this->pMem[i] = other.pMem[i];
    }
    Stack& operator=(const Stack& other) {
        if (this == &other) {
            return *this;
        }
        T* pNewMem = (other.memSize > 0) ? new T[other.memSize] : nullptr;
        for (int i = 0; i <= other.top; i++) {
            pNewMem[i] = other.pMem[i];
        }
        delete[] pMem;
        this->pMem = pNewMem;
        this->top = other.top;
        this->memSize = other.memSize;

        return *this;
    }

    void resize(int newSize) {
        T* temp = new T[newSize];
        for (int i = 0; i <= this->top; ++i) {
            temp[i] = pMem[i];
        }
        delete[] pMem;
        pMem = temp;
        memSize = newSize;
    }

    ~Stack() { delete[] pMem; }

    size_t size() const { return this->top + 1; }

    bool empty_size() {
        if (this->top < 0)
            return true;
        else
            return false;
    }
    void pop() {
        if ((*this).empty_size() == true) {
            throw "Error: can't pop elements from an empty stack";
        }
        this->top -= 1;

    }
    void push(const T& elem) {
        if (this->top == memSize - 1) {
            if (this->top == 0)
                resize(1);
            else
                resize(2 * memSize);

        }
        this->top += 1;
        pMem[top] = elem;
    }
}; 