#include "Pair.h"
#include <sstream>
#include <cmath>

using namespace std;

void Pair::setA(double v) { a = abs(v); }
void Pair::setB(double v) { b = abs(v); }

double Pair::getA() const { return a; }
double Pair::getB() const { return b; }

Pair::Pair(double a_val, double b_val) : Object() {
    setA(a_val);
    setB(b_val);
}

Pair::Pair(const Pair& other) : Object(other) {
    setA(other.a);
    setB(other.b);
}

double Pair::product() const {
    return a * b;
}

Pair& Pair::operator=(const Pair& other) {
    if (this != &other) {
        setA(other.a);
        setB(other.b);
    }
    return *this;
}

Pair& Pair::operator++() { setA(a + 1); setB(b + 1); return *this; }
Pair Pair::operator++(int) { Pair temp = *this; ++(*this); return temp; }
Pair& Pair::operator--() { setA(a - 1); setB(b - 1); return *this; }
Pair Pair::operator--(int) { Pair temp = *this; --(*this); return temp; }

Pair::operator std::string() const {
    ostringstream oss;
    oss << "Pair(a=" << a << ", b=" << b << ")";
    return oss.str();
}

istream& operator>>(istream& is, Pair& p) {
    double tempA, tempB;
    cout << "¬вед≥ть a: "; is >> tempA; p.setA(tempA);
    cout << "¬вед≥ть b: "; is >> tempB; p.setB(tempB);
    return is;
}

ostream& operator<<(ostream& os, const Pair& p) {
    os << string(p);
    return os;
}