#include <iostream>
#include "Pair.h"
#include "Fraction.h"
using namespace std;

// Демонстрація принципу підстановки
void showInfo(const Pair& p) {
    cout << "Object: " << p.toString() << endl;
}

int main() {
    cout << "=== Testing Pair ===" << endl;
    Pair p1(3, 7);
    Pair p2(3, 5);

    cout << p1 << " > " << p2 << " ? " << (p1 > p2 ? "Yes" : "No") << endl;

    cout << "\n=== Testing Fraction ===" << endl;
    Fraction f1(2, 0.75);
    Fraction f2(3, 0.25);

    cout << f1 << " < " << f2 << " ? " << (f1 < f2 ? "Yes" : "No") << endl;

    cout << "\n=== Demonstrating substitution principle ===" << endl;
    showInfo(p1);
    showInfo(f1);

    cout << "\n=== Testing input ===" << endl;
    Pair userPair;
    cout << "Enter two numbers for Pair: ";
    cin >> userPair;
    cout << "You entered: " << userPair << endl;

    return 0;
}
