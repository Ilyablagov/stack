// ННГУ, ИИТММ, Курс "Алгоритмы и структуры данных"
//
// Copyright (c) Сысоев А.В.
//
//
#pragma once
#include <stdexcept>
#include <string>

#include "stack.h"

inline bool check_equation_for_brackets(std::string stroka) {
    Stack<std::string> helpstack;
    for (int i = 0; i < stroka.length(); i++) {
        if (stroka[i] == '(')
            helpstack.push("(");
        else if (stroka[i] == '[')
            helpstack.push("[");
        else if (stroka[i] == '{')
            helpstack.push("{");
        if (helpstack.empty_size() == false) {
            if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
                helpstack.pop();
        }
    }
    if (helpstack.empty_size() == true)
        return true;
    else
        return false;
}