#include <iostream>

#include "header/StackByArray.hpp"
#include "header/StackByLinkedList.hpp"
#include "header/QueueByArray.hpp"
#include "header/QueueByCList.hpp"
#include "header/QueueByLinkedList.hpp"
#include "header/TasMax.hpp"
#include "header/TasMin.hpp"
#include "header/PGCD.hpp"
#include "header/SousSequence.hpp"

int main()
{
    std::cout << "***********************************" << std::endl;
    std::cout << "\t\tTP1" << std::endl;
    std::cout << "***********************************" << std::endl;
    // stack by array tests
    std::cout << "stack by array tests" << std::endl;
    StackByArray stackByArray(5);
    std::cout << "1- Should return 'Stack Overflow' because I added more than 5 elements : ";
    for (int i = 1; i <= 6; i++)
    {
        stackByArray.push(i);
    }
    std::cout << "2- Should return 5 4 3 2 1 because i pop all : ";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << stackByArray.pop() << " ";
    }
    std::cout << "\n3- Should return 'Stack empty because i try pop when stack is empty' : ";
    stackByArray.pop();

    // stack by linked list tests
    std::cout << "\nstack by linked list tests" << std::endl;
    StackByLinkedList stackByLinkedList;
    for (int i = 1; i <= 5; i++)
    {
        stackByLinkedList.push(i);
    }
    std::cout << "1- Should return 5 4 3 2 1 because i pop all : ";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << stackByLinkedList.pop()->data << " ";
    }
    std::cout << "\n2- Should return 'Stack empty because i try pop when stack is empty' : ";
    stackByLinkedList.pop();

    // queue by array tests
    std::cout << "\nqueue by array tests" << std::endl;
    QueueByArray queueByArray(5);
    std::cout << "1- Should return 'Queue Overflow' because I added more than 5 elements : ";
    for (int i = 1; i <= 6; i++)
    {
        queueByArray.enqueue(i);
    }
    std::cout << "2- Should return 1 2 3 4 5 because i dequeue all : ";
   for (int i = 1; i <= 5; i++)
    {
        std::cout << queueByArray.dequeue() << " ";
    }
    std::cout << "\n3- Should return 'queue is empty' because i try dequeue when queue is empty' : ";
    queueByArray.dequeue();

    // cycle queue tests
    std::cout << "\ncycle queue tests" << std::endl;
    QueueByCList cycleQueue(5);
    std::cout << "1- Should return 'Queue is full' because I added more than 5 elements : ";
    for (int i = 1; i <= 6; i++)
    {
        cycleQueue.push(i);
    }
    std::cout << "2- Should return 1 2 3 4 5 because i dequeue all : ";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << cycleQueue.pop() << " ";
    }
    std::cout << "\n3- Should return 'queue is empty' because i try pop when queue is empty : ";
    cycleQueue.pop();
    for (int i = 6; i <= 9; i++)
    {
        cycleQueue.push(i);
    }
    std::cout << "4- Should return 6 7 8 9 because i add again elements and i pop it : ";
    for (int i = 1; i <= 4; i++)
    {
        std::cout << cycleQueue.pop() << " ";
    }

    // queue by linked list tests
    std::cout << "\n\nqueue by linked list tests" << std::endl;
    QueueByLinkedList queueByLinkedList;
    std::cout << "1- Should return 'Queue is empty' because i try dequeue when queue is empty' : ";
    queueByLinkedList.dequeue();
    for (int i = 1; i <= 5; i++)
    {
        queueByLinkedList.enqueue(i);
    }
    std::cout << "2- Should return 1 2 3 4 5 because i dequeue all : ";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << queueByLinkedList.dequeue() << " ";
    }
    std::cout << "\n3- Should return 'Queue is empty' because i try dequeue when queue is empty' : ";
    queueByLinkedList.dequeue();
    for (int i = 6; i <= 9; i++)
    {
        queueByLinkedList.enqueue(i);
    }
    std::cout << "4- Should return 6 7 8 9 because i add again elements and i dequeue it : ";
    for (int i = 1; i <= 4; i++)
    {
        std::cout << queueByLinkedList.dequeue() << " ";
    }

    // tas max tests
    std::cout << "\n\ntas max tests" << std::endl;
    int tab[] = {27, 12, 8, 45, 17, 63, 100, 5, 75, 90, 26, 32, 188, 95};
    int len = sizeof(tab) / sizeof(tab[0]);
    std::cout << "1- Insertion of some values: " << std::endl;
    TasMax tasMax(len);
    for (int i = 0; i < len; i++)
    {
        tasMax.insert(tab[i]);
        tasMax.display();
    }
    std::cout << "\n2- Deletion of some values : ";
    int to_delete[] = {100, 27, 5};
    int len_delete = sizeof(to_delete) / sizeof(to_delete[0]);
    for (int i = 0; i < len_delete; i++)
    {
        tasMax.delete_value(to_delete[i]);
        std::cout << "\nAfter deleting " << to_delete[i] << " the tas is : " << std::endl;
        tasMax.display();
    }
    std::cout << "\n3- Some max numbers : ";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << "\nAfter extrax max " << tasMax.extract_max() << " the tas is : " << std::endl;
        tasMax.display();
    }

    // tas min tests
    std::cout << "\ntas min tests" << std::endl;
    std::cout << "1- Insertion of some values: ";
    TasMin tasMin(len);
    for (int i = 0; i < len; i++)
    {
            tasMin.insert(tab[i]);
            tasMin.display();
    }
    std::cout << "\n2- Deletion of some values : ";
    for (int i = 0; i < len_delete; i++)
    {
        tasMin.delete_value(to_delete[i]);
        std::cout << "\nAfter deleting " << to_delete[i] << " the tas is : " << std::endl;
        tasMin.display();
    }
    std::cout << "\n3- Some min numbers : ";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << "\nAfter extrax min " << tasMin.extract_min() << " the tas is : " << std::endl;
        tasMin.display();
    }


    std::cout << "\n\n***********************************" << std::endl;
    std::cout << "\t\tTP2" << std::endl;
    std::cout << "***********************************" << std::endl;
    // pgcd tests
    std::cout << "pgcd tests" << std::endl;
    std::cout << "1- Should return 5 because pgcd(35,45) = 5 : " << PGCD::compute(35, 45) << std::endl;
    std::cout << "2- Should return 1 because pgcd(17,29) = 1 : " << PGCD::compute(17, 29) << std::endl;
    std::cout << "3- Should return 12 because pgcd(60,48) = 12 : " << PGCD::compute(60, 48) << std::endl;

    // sous sequence tests
    std::cout << "\nsous sequence tests" << std::endl;
    std::vector<int> A = {1, 2, 3, 4, 9, 10, 5, 6, 7};
    std::vector<int> B = {5, 3, 7, 0, 14, 9, 11, 13, 15, 17};
    std::vector<int> lis = SousSequence::longestIncreasingSubsequence(A);

    std::cout << "Sous-séquence croissante la plus longue pour  1, 2, 3, 4, 9, 10, 5, 6, 7}: ";
    for (int val : lis) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
    lis = SousSequence::longestIncreasingSubsequence(B);
    std::cout << "Sous-séquence croissante la plus longue pour {5, 3, 7, 0, 14, 9, 11, 13, 15, 17};: ";
    for (int val : lis) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    return 0;
}
