#include "D3_3.6.h"
#include <iostream>

using namespace std;

D3::D3(int x, int y) : B(y), d3(x) {}

D3::~D3() {}

void D3::show() {
    cout << "class D3:" << endl;
    B::show();
    cout << "show()" << endl;
    cout << "D3::d3 = " << d3 << endl << endl;
}