#include <iostream>
using std :: cin;
using std :: cout;
using std :: endl;
int main () {
int n;
setlocale(LC_ALL,"RU");
cout << " Введите максимальное число в знаменателе n : \n";
if(!(cin >> n)) {
        cout << "Incorrect !\n";
    }
if ( n <= 1 )
{
    cout << " Неверное значение знаменателя \n " ;
    return 0;
}
int d = n - 1;
int a = 0;
int b = 1;
int c = 1;
cout << " Несократимые дроби в порядке возрастания : " << endl;
while ( c < n && (c * 1 < 1 * d )){
    if ( a != 0 ){
        cout << a << '/' << b << endl;
    }
    int k = (n -1 + b ) / d;
    int next_a = k * c - a;
    int next_b = k * d - b;
    a=c;
    b=d;
    c = next_a;
    d = next_b;
}
if ( a != 0 ){
    cout << a << '/' << b << endl;
}
    return 0;
}