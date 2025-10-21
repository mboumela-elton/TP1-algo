//
// Created by user on 15/10/2025.
//

#ifndef TD1_ALGO_TASMAX_HPP
#define TD1_ALGO_TASMAX_HPP


class TasMax
{
    private:
        int max_length;
        int current_size;
        int* my_tas;
        void swap(int index1, int index2);
        void heapify_up(int index);
        void heapify_down(int index);

    public:
        TasMax(int max_length);
        ~TasMax();
        void insert(int value);
        void delete_value(int value);
        int extract_max();
        bool is_empty();
        bool is_full();
        void display();
};


#endif //TD1_ALGO_TASMAX_HPP