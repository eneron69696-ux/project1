#include "fraction.h"

long long gcd(long long a, long long b) {
if (a < 0) a = -a;
while (b != 0) {
long long t = a % b;
a = b;
  b = t;
}
return a;
}

void Fraction::reduce() {
if (d == 0) throw FractionError("Denominator is zero");
if (d < 0) {
 nn = -n;
d = -d;
}
long long g = gcd(n, d);
 n /= g;
d /= g;
}

Fraction::Fraction(long long num, long long den) : n(num), d(den) { reduce(); }

Fraction& Fraction::operator=(const Fraction& f) {
    if( this != &f)
    {
  n = f.n;
d = f.d;
}
return *this;
}

  Fraction& Fraction::operator+=(const Fraction& f) {
*this = Fraction(n * f.d + f.n * d, d * f.d);
return *this;
}
Fraction& Fraction::operator-=(const Fraction& f)
{
    return *this +=  -f; 
}
Fraction& Fraction::operator*=(const Fraction& f) 
{
*this = Fraction(n * f.n, d * f.d);
return *this;
}
   Fraction& Fraction::operator/=(const Fraction& f) 
{
if (f.n == 0) throw FractionError("Division by zero");
return *this *= !f;
}

Fraction Fraction::operator-() const { 
    return Fraction(-n, d); 
}
Fraction Fraction::operator+() const { 
    return *this; 
}
Fraction Fraction::operator!() const {
 if (n == 0) throw FractionError("Zero has no reciprocal");
    
return Fraction(d, n);
}

 Fraction& Fraction::operator++() 
{
n += d;
return *this;
}
Fraction Fraction::operator++(int)
{
Fraction old = *this;
++*this;
return old;
}
Fraction& Fraction::operator--()
{
n -= d;

    return *this;
}
Fraction Fraction::operator--(int) 
{
Fraction old = *this;
--*this;
return old;
}

Fraction::operator double() const { return (double)n / d; }

Fraction operator+(Fraction a, const Fraction& b) {
    return a += b; 
}
Fraction operator-(Fraction a, const Fraction& b) {
    return a -= b; 
}
Fraction operator*(Fraction a, const Fraction& b) { 
    return a *= b; 
}
Fraction operator/(Fraction a, const Fraction& b) {
    return a /= b; 
}

bool operator==(const Fraction& a, const Fraction& b) { 
    return a.n == b.n && a.d == b.d; 
}
bool operator!=(const Fraction& a, const Fraction& b) {
    return !(a == b); 
}
bool operator<(const Fraction& a, const Fraction& b) {
    return a.n * b.d < b.n * a.d; 
}
bool operator>(const Fraction& a, const Fraction& b) {
    return b < a; 
}
bool operator<=(const Fraction& a, const Fraction& b) { 
    return !(b < a); 
}
bool operator>=(const Fraction& a, const Fraction& b) { 
    return !(a < b); 
}

std::ostream& operator<<(std::ostream& out, const Fraction& f) {
out << f.n;
if (f.d != 1) out << "/" << f.d;
return out;
}

std::istream& operator>>(std::istream& in, Fraction& f) {
long long num, den = 1;
if (!(in >> num)) return in;
if (in.peek() == '/') {
in.get();
if (!(in >> den)) return in;
}
f = Fraction(num, den);
return in;
}
