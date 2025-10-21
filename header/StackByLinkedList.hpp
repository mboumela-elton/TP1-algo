// StackByLinkedList.hpp

#ifndef TD1_ALGO_STACKBYLINKEDLIST_HPP
#define TD1_ALGO_STACKBYLINKEDLIST_HPP

class StackByLinkedList
{
private:
    struct Node {
        int data;
        Node* next;
        Node(int val, Node* nxt = nullptr) : data(val), next(nxt) {}
    };
    Node* topNode;

public:
    StackByLinkedList() : topNode(nullptr) {}
    ~StackByLinkedList();

    void push(int value);
    Node* pop();
    int top() const;
    bool empty() const;
};

#endif //TD1_ALGO_STACKBYLINKEDLIST_HPP
