#include "Pair.h"

Pair::Pair(double x, double y) {
    setA(x);
    setB(y);
}

Pair::Pair(const Pair& r) {
    a = r.a;
    b = r.b;
}

Pair::~Pair() {}

void Pair::setA(double value) {
    if (value < 0) {
        cerr << "Error: Value a cannot be negative!" << endl;
        exit(1);
    }
    a = value;
}

void Pair::setB(double value) {
    if (value < 0) {
        cerr << "Error: Value b cannot be negative!" << endl;
        exit(1);
    }
    b = value;
}

double Pair::product() const {
    return a * b;
}

Pair::operator string() const {
    stringstream ss;
    ss << "(a = " << a << ", b = " << b << ")";
    return ss.str();
}

ostream& operator << (ostream& out, const Pair& r) {
    return out << (string)r;
}

istream& operator >> (istream& in, Pair& r) {
    double x, y;
    cout << "Enter a: "; in >> x;
    cout << "Enter b: "; in >> y;
    r.setA(x); r.setB(y);
    return in;
}