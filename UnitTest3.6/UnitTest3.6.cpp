#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include <sstream>
#include <string>

#include "../lab3.6/B_3.6.h"
#include "../lab3.6/D1_3.6.h"
#include "../lab3.6/D2_3.6.h"
#include "../lab3.6/D3_3.6.h"
#include "../lab3.6/D4_3.6.h"
#include "../lab3.6/D5_3.6.h"
#include "../lab3.6/B_3.6.cpp"
#include "../lab3.6/D1_3.6.cpp"
#include "../lab3.6/D2_3.6.cpp"
#include "../lab3.6/D3_3.6.cpp"
#include "../lab3.6/D4_3.6.cpp"
#include "../lab3.6/D5_3.6.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace Lab36Tests
{
    TEST_CLASS(HierarchyTests)
    {
    public:

        TEST_METHOD(TestBShowFunction)
        {
            B test_obj(42);

            stringstream buffer;

            streambuf* old_cout = cout.rdbuf(buffer.rdbuf());

            test_obj.show();

            cout.rdbuf(old_cout);

            string output = buffer.str();

            bool hasCorrectValue = output.find("B::b = 42") != string::npos;
            bool hasClassName = output.find("class B:") != string::npos;

            Assert::IsTrue(hasCorrectValue, L"Функція show() не вивела очікуване значення B::b = 42");
            Assert::IsTrue(hasClassName, L"Функція show() не вивела ім'я класу 'class B:'");
        }

    };
}