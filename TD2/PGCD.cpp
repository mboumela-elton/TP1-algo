//
// Created by user on 15/10/2025.
//

#include "../header/PGCD.hpp"
#include <iostream>
int PGCD::compute(int a, int b)
{
    if (b == 0)
        return a;
    return compute(b, a % b);
}