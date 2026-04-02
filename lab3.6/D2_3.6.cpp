#include "D2_3.6.h"
#include <iostream>

using namespace std;

D2::D2(int x, int y) : B(y), d2(x) {}

D2::~D2() {}

void D2::show() {
    cout << "class D2:" << endl;
    B::show();
    cout << "show()" << endl;
    cout << "D2::d2 = " << d2 << endl << endl;
}