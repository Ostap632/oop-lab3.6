#include "D4_3.6.h"
#include <iostream>

using namespace std;

D4::D4(int x, int y, int z, int i, int j) : D1(y, z), D2(i, j), d4(x) {}

D4::~D4() {}

void D4::show() {
    cout << "class D4:" << endl;
    D1::show();
    D2::show();
    cout << "show()" << endl;
    cout << "D4::d4 = " << d4 << endl << endl;
}