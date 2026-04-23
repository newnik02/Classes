#include "Fraction.h"
#include <cstdlib>

int Fraction::gcd(int a, int b) const {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void Fraction::reduce() {
    if (denominator == 0) return;
    int g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
}

Fraction::Fraction(int num, int den) : numerator(num), denominator(den) {
    if (denominator == 0) denominator = 1;
    reduce();
}

Fraction::~Fraction() {}

Fraction Fraction::operator+(const Fraction& other) const {
    return Fraction(
        numerator * other.denominator + other.numerator * denominator,
        denominator * other.denominator
    );
}

Fraction Fraction::operator-(const Fraction& other) const {
    return Fraction(
        numerator * other.denominator - other.numerator * denominator,
        denominator * other.denominator
    );
}

Fraction Fraction::operator*(const Fraction& other) const {
    return Fraction(
        numerator * other.numerator,
        denominator * other.denominator
    );
}

Fraction Fraction::operator/(const Fraction& other) const {
    return Fraction(
        numerator * other.denominator,
        denominator * other.numerator
    );
}

void Fraction::print() const {
    std::cout << numerator << "/" << denominator;
}