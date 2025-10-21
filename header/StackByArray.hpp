//
// Created by user on 29/09/2025.
//

#ifndef TD1_ALGO_STACK_HPP
#define TD1_ALGO_STACK_HPP


class StackByArray
{
public:
    int max_length;
    int index;
    int* my_stack;;

    StackByArray(int max_length);
    ~StackByArray();

    void push(int value);
    int pop();
};


#endif //TD1_ALGO_STACK_HPP