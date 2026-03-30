#include <iostream>
#include <Windows.h>

#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    B1 o1(10);
    cout << "sizeof(B1) = " << sizeof(B1) << endl;
    o1.show_B1();

    B2 o2(20);
    cout << "sizeof(B2) = " << sizeof(B2) << endl;
    o2.show_B2();

    D1 o3(1, 2, 3);
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    o3.show_D1();

    D2 o4(4, 5, 6, 7);
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    o4.show_D2();

    D3 o5(8, 9, 10, 11);
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    o5.show_D3();

    return 0;
}