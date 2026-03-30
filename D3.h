#pragma once
#include "D1.h"

class D3 : private D1 {
    int d3;
public:
    D3(int x, int y, int z, int i);

    void show_D3();
};