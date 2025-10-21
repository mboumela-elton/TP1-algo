//
// Created by user on 15/10/2025.
//

#include "../header/TasMin.hpp"
#include <iostream>
#include <stdexcept>


TasMin::TasMin(int max_length)
{
    this->max_length = max_length;
    this->current_size = 0;
    this->my_tas = new int[max_length];
}
TasMin::~TasMin()
{
    delete[] this->my_tas;
}
void TasMin::swap(int index1, int index2)
{
    int temp = this->my_tas[index1];
    this->my_tas[index1] = this->my_tas[index2];
    this->my_tas[index2] = temp;
}
void TasMin::heapify_up(int index)
{
    if (index == 0)
        return;
    int parent_index = (index - 1) / 2;
    if (this->my_tas[index] < this->my_tas[parent_index])
    {
        swap(index, parent_index);
        heapify_up(parent_index);
    }
}
void TasMin::heapify_down(int index)
{
    int left_child_index = 2 * index + 1;
    int right_child_index = 2 * index + 2;
    int smallest_index = index;
    if (left_child_index < this->current_size && this->my_tas[left_child_index] < this->my_tas[smallest_index])
    {
        smallest_index = left_child_index;
    }
    if (right_child_index < this->current_size && this->my_tas[right_child_index] < this->my_tas[smallest_index])
    {
        smallest_index = right_child_index;
    }
    if (smallest_index != index)
    {
        swap(index, smallest_index);
        heapify_down(smallest_index);
    }
}
void TasMin::insert(int value)
{
    if (this->current_size == this->max_length)
    {
        throw std::overflow_error("Tas is full");
    }
    this->my_tas[this->current_size] = value;
    this->current_size++;
    heapify_up(this->current_size - 1);
}
void TasMin::delete_value(int value)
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
        std::cout << "Value not found in TasMin" << std::endl;
        return;
    }
    this->my_tas[index] = this->my_tas[this->current_size - 1];
    this->current_size--;
    heapify_down(index);
}
int TasMin::extract_min()
{
    if (this->current_size == 0)
    {
        throw std::underflow_error("Tas is empty");
    }
    int min_value = this->my_tas[0];
    this->my_tas[0] = this->my_tas[this->current_size - 1];
    this->current_size--;
    heapify_down(0);
    return min_value;
}
bool TasMin::is_empty()
{
    return this->current_size == 0;
}
bool TasMin::is_full()
{
    return this->current_size == this->max_length;
}
void TasMin::display()
{
    if (this->current_size == 0)
    {
        std::cout << "TasMin is empty" << std::endl;
        return;
    }
    for (int i = 0; i < this->current_size; i++)
    {
        std::cout << this->my_tas[i] << " ";
    }
    std::cout << std::endl;
}