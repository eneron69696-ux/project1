#define _USE_MATH_DEFINES
#include <iostream>
using std::cout;
using std::endl;
using std::cin;
#include <cmath>
int main(){
    setlocale(LC_ALL,"RU");
double term;
double epsilon;
double sum = 0;
double x;
int n;
double k;
cout << " Введи значение x:\n";
cin>> x;
while (x >= 2 * M_PI  || x <= -2 * M_PI) {
if (x < 0) { x = x + 2 * M_PI;
 } else {
x = x - 2 * M_PI;
}
}
cout<< "Введи значение k:";
cin >> k;

term = x;
epsilon = pow(10, -k);
 n = 1;
while (fabs(term) >= epsilon) {
sum+= term;
 term = (-term * x * x) / (2 * n * (2 * n + 1));
++n;
 }if (k<= 0 ){cout<<"k не может быть отрицательным и 0\n";}
 else{
 cout << "sin(x)= " << sin(x) << "\tsum= " << sum << endl;}
 
 
 return 0;
}