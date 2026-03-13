// ООП 2.1.cpp
#include <iostream>
#include "Header.h"

using namespace std;

int main() {
    cout << "Size (normal): " << sizeof(IntPower) << " bytes\n";
    cout << "Size (packed): " << sizeof(IntPowerPacked) << " bytes\n\n";

    IntPower a(2.5, 3);
    IntPower b(1.5, 2);
    IntPower c(a);

    cout << "a:\n" << a;

    cout << "++a:\n";
    cout << ++a << endl;

    cout << "a++:\n";
    cout << a++ << endl;

    cout << "After a++:\n";
    cout << a << endl;

    IntPower x;
    cout << "Input IntPower ->" << endl;
    cin >> x;

    cout << "Result: power() = " << x.power() << endl;

    cin.get();
    return 0;
}