#include <iostream>
#include "fraction.h"

using std::cout;
using std::cin;
using std::endl;

void testArithmetic(const Fraction& a, const Fraction& b) {
cout << "a + b = " << a + b << endl;
cout << "a - b = " << a - b << endl;
cout << "a * b = " << a * b << endl;
cout << "a / b = " << a / b << endl;
cout << "a + 2 = " << a + 2 << endl;
}

void testCompare(const Fraction& a, const Fraction& b) {
cout << "a == b: " << (a == b) << ", a != b: " << (a != b) << endl;
cout << "a < b: " << (a < b) << ", a > b: " << (a > b) << endl;
cout << "a <= b: " << (a <= b) << ", a >= b: " << (a >= b) << endl;
}

void testUnary(Fraction a) {
cout << "-a = " << -a << ", +a = " << +a << ", !a = " << !a << endl;
Fraction x = a++;
cout << "a++ returns " << x << ", now a = " << a << endl;
cout << "++a = " << ++a << endl;
x = a--;
cout << "a-- returns " << x << ", now a = " << a << endl;
cout << "--a = " << --a << endl;
cout << "double: " << (double)a << endl;
}

void testAssign(const Fraction& b) {
Fraction c;
c = b;
cout << "c = " << c << endl;
c += b; 
    cout << "c += b: " << c << endl;
c -= b;
       cout << "c -= b: " << c << endl;
c *= b; 
    cout << "c *= b: " << c << endl;
c /= b; 
      cout << "c /= b: " << c << endl;
}

int main() {
try {
cout << "2/-4 = " << Fraction(2, -4) << endl;

    Fraction a, b;
    cout << "Enter two fractions (example 3/4 -5/6): ";
    if (!(cin >> a >> b)) throw FractionError("Wrong input");
    cout << "a = " << a << ", b = " << b << endl;

    testArithmetic(a, b);  //вывод + - * \ +2 для двух дробей
    testCompare(a, b);  // сравнение двух дробей
    testUnary(a);   // унарные операторы и -- ++ уменш или увел числа
    testAssign(b);   //проверяет присваивание

    Fraction bad(1, 0);
}
catch (const FractionError& e) {
    cout << "Error: " << e.what() << endl;
}
return 0;
}
