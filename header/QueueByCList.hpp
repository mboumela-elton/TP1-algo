//
// Created by user on 29/09/2025.
//

#ifndef TD1_ALGO_QUEUEBYCLIST_HPP
#define TD1_ALGO_QUEUEBYCLIST_HPP


class QueueByCList
{
public:
    int max_length;
    int counter;
    int front;
    int rear;
    int* my_queue;

    QueueByCList(int max_length);
    void push(int value);
    int pop();

};


#endif //TD1_ALGO_QUEUEBYCLIST_HPP