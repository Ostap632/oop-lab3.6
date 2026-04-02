#ifndef D1_3_6_H
#define D1_3_6_H

#include "B_3.6.h"

class D1 : public B {
    int d1;
public:
    D1(int x, int y);
    ~D1();
    void show();
};

#endif