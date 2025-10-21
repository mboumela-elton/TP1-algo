//
// Created by user on 29/09/2025.
//

#include "../header/QueueByArray.hpp"

#include <iostream>
#include <ostream>

QueueByArray::QueueByArray(int max_length)
{
    this->max_length = max_length;
    front = -1;
    rear = -1;
    my_queue = new int[max_length];
}

QueueByArray::~QueueByArray()
{
    delete[] my_queue;
}

void QueueByArray::enqueue(int value)
{
    if (rear < max_length - 1)
    {
        rear++;
        my_queue[rear] = value;
        if (front == -1) front = 0;
    }
    else
    {
        std::cout << "Queue Overflow" << std::endl;
    }
}

int QueueByArray::dequeue()
{
    if (front != -1 && front <= rear)
    {
        int value = my_queue[front];
        front++;
        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
        return value;
    }
    if (front == -1) std::cout << "Queue is empty" << std::endl;
    return -1;
}
