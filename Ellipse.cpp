#include "Ellipse.h"
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

Ellipse::Ellipse(double x, double y) : Pair(x, y) {}

Ellipse::Ellipse(const Ellipse& r) : Pair(r) {}

Ellipse::~Ellipse() {}

double Ellipse::area() const {
    return M_PI * getA() * getB();
}

double Ellipse::perimeter() const {
    double a = getA();
    double b = getB();
    return M_PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

Ellipse::operator string() const {
    stringstream ss;
    ss << "Ellipse with semi-axes: a = " << getA() << ", b = " << getB();
    return ss.str();
}

ostream& operator << (ostream& out, const Ellipse& r) {
    return out << (string)r;
}

istream& operator >> (istream& in, Ellipse& r) {
    double x, y;
    cout << "Enter semi-axis a: "; in >> x;
    cout << "Enter semi-axis b: "; in >> y;
    r.setA(x); r.setB(y);
    return in;
}