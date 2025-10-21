//
// Created by user on 29/09/2025.
//

#include "../header/QueueByCList.hpp"

#include <iostream>
#include <ostream>

QueueByCList::QueueByCList(int max_length)
{
    this->max_length = max_length;
    counter = 0;
    front = -1;
    rear = max_length - 1;
    my_queue = new int[max_length];
}

void QueueByCList::push(int value)
{
    if (counter == max_length)
    {
        std::cout << "Queue is full" << std::endl;
        return;
    }
    if (front == -1)
    {
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % max_length;
    }
    my_queue[rear] = value;
    counter++;
}

// C++
int QueueByCList::pop()
{
    int pop;
    if (front == -1)
    {
        std::cout << "Queue is empty" << std::endl;
        return NULL;
    }
    if (front == rear)
    {
        pop = my_queue[front];
        front = rear = -1;
    }
    else
    {
        pop = my_queue[front];
        front = (front + 1) % max_length;
    }
    counter--;
    return pop;
}

