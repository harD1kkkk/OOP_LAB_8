#include "Pair.h"
using namespace std;

Pair::Pair(double f, double s) {
    if (f < 0 || s < 0) {
        cerr << "Error: negative values are not allowed!" << endl;
        exit(1);
    }
    first = f;
    second = s;
}

double Pair::getFirst() const { return first; }
double Pair::getSecond() const { return second; }

void Pair::setFirst(double f) {
    if (f < 0) {
        cerr << "Error: first value must be non-negative!" << endl;
        exit(1);
    }
    first = f;
}

void Pair::setSecond(double s) {
    if (s < 0) {
        cerr << "Error: second value must be non-negative!" << endl;
        exit(1);
    }
    second = s;
}

string Pair::toString() const {
    return "(" + to_string(first) + ", " + to_string(second) + ")";
}

bool Pair::operator>(const Pair& other) const {
    return (first > other.first) || (first == other.first && second > other.second);
}

bool Pair::operator<(const Pair& other) const {
    return (first < other.first) || (first == other.first && second < other.second);
}

bool Pair::operator==(const Pair& other) const {
    return first == other.first && second == other.second;
}

ostream& operator<<(ostream& os, const Pair& p) {
    os << p.toString();
    return os;
}

istream& operator>>(istream& is, Pair& p) {
    double f, s;
    is >> f >> s;
    if (f < 0 || s < 0) {
        cerr << "Error: invalid input values!" << endl;
        exit(1);
    }
    p.first = f;
    p.second = s;
    return is;
}
