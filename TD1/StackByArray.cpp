//
// Created by user on 29/09/2025.
//

#include "../header/StackByArray.hpp"

#include <iostream>
#include <ostream>

StackByArray::StackByArray(int max_length)
{
    this->max_length = max_length;
    index = -1;
    my_stack = new int[max_length];
}

StackByArray::~StackByArray()
{
    delete[] my_stack;
}

void StackByArray::push(int value)
{
    if (index < max_length - 1)
    {
        index++;
        my_stack[index] = value;
    } else
    {
        std::cout << "Stack Overflow" << std::endl;
    }
}

int StackByArray::pop()
{
    if (index >= 0)
    {
        int value = this->my_stack[index];
        index--;
        return value;
    }
    if (index == -1) std::cout << "Stack is empty" << std::endl;
    return -1;
}