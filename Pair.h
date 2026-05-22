#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Pair {
    double a, b; 
public:
    Pair(double x = 0, double y = 0);
    Pair(const Pair& r);
    virtual ~Pair();

    double getA() const { return a; }
    double getB() const { return b; }
    void setA(double value);
    void setB(double value);

    double product() const; 

    virtual operator string() const;
    friend ostream& operator << (ostream& out, const Pair& r);
    friend istream& operator >> (istream& in, Pair& r);
};