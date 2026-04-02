#ifndef D3_3_6_H
#define D3_3_6_H

#include "B_3.6.h"

class D3 : private B {
    int d3;
public:
    D3(int x, int y);
    ~D3();
    void show();
};

#endif