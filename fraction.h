#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>

class FractionError {
const char* message;
public:
FractionError(const char* m) : message(m) {}
const char* what() const { return message; }
};

class Fraction {
long long n;
long long d;
void reduce();
public:
Fraction(long long num = 0, long long den = 1);
Fraction(const Fraction& f) = default;
Fraction& operator=(const Fraction& f);

Fraction& operator+=(const Fraction& f);
Fraction& operator-=(const Fraction& f);
Fraction& operator*=(const Fraction& f);
Fraction& operator/=(const Fraction& f);

Fraction operator-() const;
Fraction operator+() const;
Fraction operator!() const;

Fraction& operator++();
Fraction operator++(int);
Fraction& operator--();
Fraction operator--(int);

explicit operator double() const;

friend Fraction operator+(Fraction a, const Fraction& b);
friend Fraction operator-(Fraction a, const Fraction& b);
friend Fraction operator*(Fraction a, const Fraction& b);
friend Fraction operator/(Fraction a, const Fraction& b);

friend bool operator==(const Fraction& a, const Fraction& b);
friend bool operator!=(const Fraction& a, const Fraction& b);
friend bool operator<(const Fraction& a, const Fraction& b);
friend bool operator>(const Fraction& a, const Fraction& b);
friend bool operator<=(const Fraction& a, const Fraction& b);
friend bool operator>=(const Fraction& a, const Fraction& b);

friend std::ostream& operator<<(std::ostream& out, const Fraction& f);
friend std::istream& operator>>(std::istream& in, Fraction& f);
};
#endif