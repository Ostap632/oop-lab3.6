#include "B_3.6.h"
#include <iostream>

using namespace std;

B::B(int x) : b(x) {}

B::~B() {}

void B::show() {
    cout << "class B:" << endl;
    cout << "show()" << endl;
    cout << "B::b = " << b << endl << endl;
}