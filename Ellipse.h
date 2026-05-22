#pragma once
#include "Pair.h"

class Ellipse : public Pair {
public:
    Ellipse(double x = 0, double y = 0);
    Ellipse(const Ellipse& r);
    ~Ellipse();

    double area() const;      // Площа
    double perimeter() const; // Периметр

    virtual operator string() const override;
    friend ostream& operator << (ostream& out, const Ellipse& r);
    friend istream& operator >> (istream& in, Ellipse& r);
};