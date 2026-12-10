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
            pMem[i] = other.pMem[i];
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
        pMem = pNewMem;
        top = other.top;
        memSize = other.memSize;

        return *this;
    }
    ~Stack() { delete[] pMem; }

    size_t size() const { return top + 1; }
}