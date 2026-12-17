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
        delete[] this->pMem;
        this->pMem = temp;
        this->memSize = newSize;
    }

    ~Stack() { 
        delete[] pMem;
    }

    size_t size() const { 
        return this->top + 1;
    }

    bool empty_size() {
        if (this->top < 0)
            return true;
        else
            return false;
    }
    T get_element_on_top() {
        if (empty_size() == true)
            throw "Error: stack is empty, no elements on top";
        return this->pMem[top];
    }
    void pop() {
        if (empty_size() == true)
            throw "Error: can't pop elements from an empty stack";
        this->top -= 1;
    }
    void push(const T& elem) {
        if (this->top == memSize - 1)
            resize(2 * this->memSize);
        this->top += 1;
        pMem[top] = elem;
    }
    void push(const T& elem, int times) {
        if (times < 0)
            throw "Error: can't push less than 0 elements";
        for (int i = 0; i < times; i++)
            push(elem);
    }
    void clear() {
        if ((*this).empty_size() == false) {
            while (top >= 0)
                (*this).pop();
        }
    }
    /*bool check_string_for_correct_brackets(std::string stroka) {
        Stack<std::string> helpstack;
        for (int i = 0; i < stroka.length(); i++) {
            if (stroka[i] == '(')
                helpstack.push("(");
            else if (stroka[i] == '[')
                helpstack.push("[");
            else if (stroka[i] == '{')
                helpstack.push("{");
            if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
                helpstack.pop();
        }
        if (helpstack.empty_size() == true)
            return true;
        else
            return false;
    }*/
};