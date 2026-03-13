// Source.cpp
#include "Header.h"
#include <cmath>

IntPower::IntPower() {
    SetFirst(1.0);
    SetSecond(0);
}

IntPower::IntPower(double f, int s) {
    if (f == 0) f = 1.0;
    SetFirst(f);
    SetSecond(s);
}

IntPower::IntPower(const IntPower& r) {
    first = r.first;
    second = r.second;
}

IntPower::~IntPower() {}

void IntPower::SetFirst(double f) {
    if (f != 0) {
        first = f;
    }
    else {
        first = 1.0;
    }
}

void IntPower::SetSecond(int s) {
    second = s;
}

double IntPower::GetFirst() const {
    return first;
}

int IntPower::GetSecond() const {
    return second;
}

double IntPower::power() const {
    return pow(first, second);
}

IntPower& IntPower::operator=(const IntPower& r) {
    first = r.first;
    second = r.second;
    return *this;
}

IntPower::operator string() const {
    stringstream ss;
    ss << " Base = " << first << endl;
    ss << " Exponent = " << second << endl;
    return ss.str();
}

ostream& operator<<(ostream& out, const IntPower& r) {
    out << string(r);
    return out;
}

istream& operator>>(istream& in, IntPower& r) {
    double f;
    int s;
    cout << " Base = "; in >> f;
    cout << " Exponent = "; in >> s;
    cout << endl;
    r.SetFirst(f);
    r.SetSecond(s);
    return in;
}

IntPower& IntPower::operator++() {
    first++;
    if (first == 0) first = 1.0;
    return *this;
}

IntPower& IntPower::operator--() {
    first--;
    if (first == 0) first = -1.0;
    return *this;
}

IntPower IntPower::operator++(int) {
    IntPower t(*this);
    second++;
    return t;
}

IntPower IntPower::operator--(int) {
    IntPower t(*this);
    second--;
    return t;
}