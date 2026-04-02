#ifndef D5_3_6_H
#define D5_3_6_H

#include "D2_3.6.h"
#include "D3_3.6.h"

class D5 : public D2, private D3 {
    int d5;
public:
    D5(int x, int y, int z, int i, int j);
    ~D5();
    void show();
};

#endif