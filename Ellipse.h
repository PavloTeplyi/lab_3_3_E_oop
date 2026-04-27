#pragma once
#pragma once
#include "Pair.h"

class Ellipse : public Pair {
public:
    Ellipse(double a_val = 0.0, double b_val = 0.0);
    Ellipse(const Ellipse& other);

    double perimeter() const;
    double area() const;

    Ellipse& operator=(const Ellipse& other);
    Ellipse& operator++();
    Ellipse operator++(int);
    Ellipse& operator--();
    Ellipse operator--(int);

    operator std::string() const;

    friend std::istream& operator>>(std::istream& is, Ellipse& e);
    friend std::ostream& operator<<(std::ostream& os, const Ellipse& e);
};