#define _USE_MATH_DEFINES
#include <iostream>
#include <iomanip>
#include <cmath>
using std::cout;
using std::endl;
using std::cin;
int main(){
    setlocale(LC_ALL,"RU");
//double term;
double epsilon ;
double sum = 1.0;
double x;
//int n;
double k;

cout << " Введи значение x : \n";
cin >> x;
cout << "Введи значение k : ";
cin >> k;
if (k <= 0 ){
    cout << " k не может быть отрицательным и 0\n";
    return 0;
}
epsilon = pow(10, -k);
 
double term = -x;
int n = 2;
 while (fabs
(term) >= epsilon) {
sum += term;
term = term * (-x) / n;
++n;
}

 cout << "e^-x = " << exp(-x) << "\n sum = " << sum << endl;
 cout << std::fixed << std::setprecision(k) << exp(-x) << std::endl;
 return 0;
}