#pragma once
#include "Pair.h"
using namespace std;

class Fraction : public Pair {
public:
    Fraction(double integerPart = 0, double fractionalPart = 0);
    double toDouble() const;

    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator==(const Fraction& other) const;

    string toString() const override;
};
