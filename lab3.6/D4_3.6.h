#ifndef D4_3_6_H
#define D4_3_6_H

#include "D1_3.6.h"
#include "D2_3.6.h"

class D4 : private D1, public D2 {
    int d4;
public:
    D4(int x, int y, int z, int i, int j);
    ~D4();
    void show();
};

#endif