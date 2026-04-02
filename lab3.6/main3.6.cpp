#include <iostream>
#include "B_3.6.h"
#include "D1_3.6.h"
#include "D2_3.6.h"
#include "D3_3.6.h"
#include "D4_3.6.h"
#include "D5_3.6.h"

using namespace std;

int main() {
    B obj_B(10);
    cout << "B obj_B(10);" << endl;
    cout << "sizeof(B) = " << sizeof(B) << endl;
    cout << endl << "Hierarchy of class B:" << endl;
    obj_B.show();

    D1 obj_D1(20, 30);
    cout << "D1 obj_D1(20, 30);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << endl << "Hierarchy of class D1:" << endl;
    obj_D1.show();

    D2 obj_D2(40, 50);
    cout << "D2 obj_D2(40, 50);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << endl << "Hierarchy of class D2:" << endl;
    obj_D2.show();

    D3 obj_D3(60, 70);
    cout << "D3 obj_D3(60, 70);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    cout << endl << "Hierarchy of class D3:" << endl;
    obj_D3.show();

    D4 obj_D4(80, 90, 100, 110, 120);
    cout << "D4 obj_D4(80, 90, 100, 110, 120);" << endl;
    cout << "sizeof(D4) = " << sizeof(D4) << endl;
    cout << endl << "Hierarchy of class D4:" << endl;
    obj_D4.show();

    D5 obj_D5(130, 140, 150, 160, 170);
    cout << "D5 obj_D5(130, 140, 150, 160, 170);" << endl;
    cout << "sizeof(D5) = " << sizeof(D5) << endl;
    cout << endl << "Hierarchy of class D5:" << endl;
    obj_D5.show();

    return 0;
}