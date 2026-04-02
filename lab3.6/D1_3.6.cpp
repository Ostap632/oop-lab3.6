#include "D1_3.6.h"
#include <iostream>

using namespace std;

D1::D1(int x, int y) : B(y), d1(x) {}

D1::~D1() {}

void D1::show() {
    cout << "class D1:" << endl;
    B::show();
    cout << "show()" << endl;
    cout << "D1::d1 = " << d1 << endl << endl;
}