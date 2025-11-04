#pragma once
#include <iostream>
#include <string>
using namespace std;

class Pair {
protected:
    double first;
    double second;

public:
    Pair(double f = 0, double s = 0);
    virtual ~Pair() = default;

    double getFirst() const;
    double getSecond() const;

    void setFirst(double f);
    void setSecond(double s);

    virtual string toString() const;

    bool operator>(const Pair& other) const;
    bool operator<(const Pair& other) const;
    bool operator==(const Pair& other) const;

    friend ostream& operator<<(ostream& os, const Pair& p);
    friend istream& operator>>(istream& is, Pair& p);
};
