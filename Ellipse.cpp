#include "Ellipse.h"
#include <cmath>
#include <sstream>

using namespace std;

const double PI = 3.141592653589793;

Ellipse::Ellipse(double a_val, double b_val) : Pair(a_val, b_val) {}
Ellipse::Ellipse(const Ellipse& other) : Pair(other) {}

double Ellipse::perimeter() const {
    return 2 * PI * sqrt((a * a + b * b) / 2.0);
}

double Ellipse::area() const {
    return PI * a * b;
}

Ellipse& Ellipse::operator=(const Ellipse& other) {
    if (this != &other) { Pair::operator=(other); }
    return *this;
}

Ellipse& Ellipse::operator++() { Pair::operator++(); return *this; }
Ellipse Ellipse::operator++(int) { Ellipse temp = *this; Pair::operator++(); return temp; }
Ellipse& Ellipse::operator--() { Pair::operator--(); return *this; }
Ellipse Ellipse::operator--(int) { Ellipse temp = *this; Pair::operator--(); return temp; }

Ellipse::operator std::string() const {
    ostringstream oss;
    oss << "Åë³ïñ ç ï³âîñÿìè a=" << a << ", b=" << b
        << " | Ïåðèìåòð: " << perimeter() << " | Ïëîùà: " << area();
    return oss.str();
}

istream& operator>>(istream& is, Ellipse& e) {
    double tempA, tempB;
    cout << "Ââåä³òü ï³ââ³ñü a: "; is >> tempA; e.setA(tempA);
    cout << "Ââåä³òü ï³ââ³ñü b: "; is >> tempB; e.setB(tempB);
    return is;
}

ostream& operator<<(ostream& os, const Ellipse& e) {
    os << string(e);
    return os;
}