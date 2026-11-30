#include <iostream>
using std :: cin;
using std :: cout;
using std :: endl;
int main () {
    int a;
    cout << " Input number a : " << endl;
    if(!(cin >> a)) {
        cout << "Incorrect a !\n";
    };
    int b;
    cout << " Input number b : " << endl;
    if(!(cin >> b)) {
        cout << "Incorrect b !\n";
    }
    if ( b < a ) {
        cout << " Incorrect numbers ! \n ";
        return 0;
    }
    cout << "Interval of number = [ " << a << ',' << b << " ]" << endl;
    
    for ( int i = a; i <= b ; ++i)
    {
int k = 0;
int temp = i;
while ( temp > 0 ){
    k++;
    temp = temp / 10;
}
    
int sum = 0;
temp = i;
while (temp > 0 )
{
  int digit = temp % 10;
  int p = 1;
  for ( int j = 0; j < k; ++j){
p = p * digit;}
  sum += p;
  temp = temp / 10; 
}
if (sum == i )
cout << i << endl;
    }
return 0;
}