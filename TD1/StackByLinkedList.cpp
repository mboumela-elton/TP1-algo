// StackByLinkedList.cpp

#include "../header/StackByLinkedList.hpp"
#include <stdexcept>
#include <iostream>

StackByLinkedList::~StackByLinkedList() {
    while (!empty()) pop();
}

void StackByLinkedList::push(int value) {
    topNode = new Node(value, topNode);
}

StackByLinkedList::Node* StackByLinkedList::pop() {
    if (empty())
    {
        std::cout << "Stack is empty" << std::endl;
        return nullptr;
    }
    Node* temp = topNode;
    topNode = topNode->next;
    return temp;
}

int StackByLinkedList::top() const {
    if (empty()) std::cout << "Stack is empty" << std::endl;
    return topNode->data;
}

bool StackByLinkedList::empty() const {
    return topNode == nullptr;
}
