#pragma once
#include "Object.h"
#include <string>
#include <iostream>

class Pair : public Object {
protected:
    double a;
    double b;

public:
    void setA(double v);
    void setB(double v);

    double getA() const;
    double getB() const;

    Pair(double a_val = 0.0, double b_val = 0.0);
    Pair(const Pair& other);

    double product() const;

    Pair& operator=(const Pair& other);
    Pair& operator++();   
    Pair operator++(int); 
    Pair& operator--();   
    Pair operator--(int); 

    operator std::string() const;

    friend std::istream& operator>>(std::istream& is, Pair& p);
    friend std::ostream& operator<<(std::ostream& os, const Pair& p);
};