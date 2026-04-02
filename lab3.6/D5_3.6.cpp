#include "D5_3.6.h"
#include <iostream>

using namespace std;

D5::D5(int x, int y, int z, int i, int j) : D2(y, z), D3(i, j), d5(x) {}

D5::~D5() {}

void D5::show() {
    cout << "class D5:" << endl;
    D2::show();
    D3::show();
    cout << "show()" << endl;
    cout << "D5::d5 = " << d5 << endl << endl;
}