#ifndef D2_3_6_H
#define D2_3_6_H

#include "B_3.6.h"

class D2 : private B {
    int d2;
public:
    D2(int x, int y);
    ~D2();
    void show();
};

#endif