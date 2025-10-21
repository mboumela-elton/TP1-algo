//
// Created by user on 15/10/2025.
//

#include "../header/QueueByLinkedList.hpp"

#include <iostream>
#include <ostream>

QueueByLinkedList::QueueByLinkedList()
{
    front = nullptr;
    rear = nullptr;
}
QueueByLinkedList::~QueueByLinkedList()
{
    while (front != nullptr)
    {
        Node* temp = front;
        front = front->next;
        delete temp;
    }
}

void QueueByLinkedList::enqueue(int value)
{
    Node* newNode = new Node(value);
    if (rear == nullptr) // Queue is empty
    {
        front = rear = newNode;
        return;
    }
    rear->next = newNode; // Link the old rear to the new node
    rear = newNode;       // Update rear to the new node
}

int QueueByLinkedList::dequeue()
{
    if (front == nullptr)
    {
        std::cout << "Queue is empty" << std::endl;
        return NULL;
    }
    int dequeuedValue = front->data;
    Node* temp = front;
    front = front->next;
    if (front == nullptr)
    {
        rear = nullptr;
    }
    delete temp;
    return dequeuedValue;
}