#include "Fraction.h"
using namespace std;

Fraction::Fraction(double integerPart, double fractionalPart) : Pair(integerPart, fractionalPart) {
    if (fractionalPart >= 1 || fractionalPart < 0) {
        cerr << "Error: fractional part must be in [0,1)!" << endl;
        exit(1);
    }
}

double Fraction::toDouble() const {
    return first + second;
}

bool Fraction::operator>(const Fraction& other) const {
    return this->toDouble() > other.toDouble();
}

bool Fraction::operator<(const Fraction& other) const {
    return this->toDouble() < other.toDouble();
}

bool Fraction::operator==(const Fraction& other) const {
    return this->toDouble() == other.toDouble();
}

string Fraction::toString() const {
    return to_string(first) + " + " + to_string(second) + " = " + to_string(toDouble());
}
