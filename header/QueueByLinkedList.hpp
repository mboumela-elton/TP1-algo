//
// Created by user on 15/10/2025.
//

#ifndef TD1_ALGO_QUEUEBYLINKEDLIST_HPP
#define TD1_ALGO_QUEUEBYLINKEDLIST_HPP

class QueueByLinkedList
{
private:
    struct Node {
        int data;
        Node* next;
        Node(int val, Node* nxt = nullptr) : data(val), next(nxt) {}
    };
    Node* front;
    Node* rear;
public:
    QueueByLinkedList();
    ~QueueByLinkedList();
    void enqueue(int value);
    int dequeue();
};


#endif //TD1_ALGO_QUEUEBYLINKEDLIST_HPP