//
// Created by user on 29/09/2025.
//

#ifndef TD1_ALGO_QUEUEBYARRAY_HPP
#define TD1_ALGO_QUEUEBYARRAY_HPP


class QueueByArray
{
public:
    int max_length;
    int front;
    int rear;
    int* my_queue;

    QueueByArray(int max_length);
    ~QueueByArray();
    void enqueue(int value);
    int dequeue();
};


#endif //TD1_ALGO_QUEUEBYARRAY_HPP