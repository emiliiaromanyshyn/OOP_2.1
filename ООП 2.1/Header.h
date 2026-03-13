// Header.h
#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

#pragma pack(push, 1)
struct IntPowerPacked {
    double first;
    int second;
};
#pragma pack(pop)

class IntPower {
    double first;
    int second;

public:
    IntPower();
    IntPower(double, int);
    IntPower(const IntPower&);
    ~IntPower();

    void SetFirst(double);
    void SetSecond(int);
    double GetFirst() const;
    int GetSecond() const;

    double power() const;

    IntPower& operator=(const IntPower&);
    operator string() const;

    friend ostream& operator<<(ostream&, const IntPower&);
    friend istream& operator>>(istream&, IntPower&);

    IntPower& operator++();    // префіксний
    IntPower& operator--();    // префіксний
    IntPower operator++(int);  // постфіксний
    IntPower operator--(int);  // постфіксний
};
