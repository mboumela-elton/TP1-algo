//
// Created by user on 15/10/2025.
//

#include "../header/TasMax.hpp"
#include <iostream>
#include <stdexcept>
#include <limits.h>
#include <cmath>
#include <algorithm>
TasMax::TasMax(int max_length)
{
    this->max_length = max_length;
    this->current_size = 0;
    this->my_tas = new int[max_length];
}
TasMax::~TasMax()
{
    delete[] this->my_tas;
}
void TasMax::swap(int index1, int index2)
{
    int temp = this->my_tas[index1];
    this->my_tas[index1] = this->my_tas[index2];
    this->my_tas[index2] = temp;
}
void TasMax::heapify_up(int index)
{
    if (index == 0)
        return;
    int parent_index = (index - 1) / 2;
    if (this->my_tas[index] > this->my_tas[parent_index])
    {
        swap(index, parent_index);
        heapify_up(parent_index);
    }
}
void TasMax::heapify_down(int index)
{
    int left_child_index = 2 * index + 1;
    int right_child_index = 2 * index + 2;
    int largest_index = index;
    if (left_child_index < this->current_size && this->my_tas[left_child_index] > this->my_tas[largest_index])
    {
        largest_index = left_child_index;
    }
    if (right_child_index < this->current_size && this->my_tas[right_child_index] > this->my_tas[largest_index])
    {
        largest_index = right_child_index;
    }
    if (largest_index != index)
    {
        swap(index, largest_index);
        heapify_down(largest_index);
    }
}
void TasMax::insert(int value)
{
    if (this->current_size == this->max_length)
    {
        std::cout << "TasMax is full" << std::endl;
        return;
    }
    this->my_tas[this->current_size] = value;
    this->current_size++;
    heapify_up(this->current_size - 1);
}
void TasMax::delete_value(int value)
{
    int index = -1;
    for (int i = 0; i < this->current_size; i++)
    {
        if (this->my_tas[i] == value)
        {
            index = i;
            break;
        }
    }
    if (index == -1)
    {
        std::cout << "TasMax::delete_value is empty" << std::endl;
    }
    this->my_tas[index] = this->my_tas[this->current_size - 1];
    this->current_size--;
    heapify_down(index);
    heapify_up(index);
}

int TasMax::extract_max()
{
    if (this->current_size == 0)
    {
        std::cout << "TasMax is empty" << std::endl;
        return NULL;
    }
    int max_value = this->my_tas[0];
    this->my_tas[0] = this->my_tas[this->current_size - 1];
    this->current_size--;
    heapify_down(0);
    return max_value;
}
bool TasMax::is_empty()
{
    return this->current_size == 0;
}
bool TasMax::is_full()
{
    return this->current_size == this->max_length;
}


void TasMax::display()
{
    for (int i = 0; i < this->current_size; i++)
    {
        std::cout << this->my_tas[i] << " ";
    }
    std::cout << std::endl;
}