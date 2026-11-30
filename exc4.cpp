#include <iostream>
#include <cmath>
#include <iomanip>
using std::cout;
using std::cin;
using std::endl;
int main(){
    double k;
    double x;

cout << " Enter x : \n ";
if ( !(cin >> x) ){
cout << " Wrong value x  \n ";
return 0;
}
if (  x >= 1.0 || x < -1.0 )
{ cout << " Wrong value x : \n ";
return 0;
}
cout << " Enter k : \n ";
cin >> k;
if ( k <= 0 )
{ cout << " Wrong value k : \n ";
return 0;
}
double epsilon = pow (10, -k );

double sum = 0.0;
double temp = -x;
 int n = 1;
while ( fabs(temp) >= epsilon )
{
sum += temp ;
temp = temp * x * n / (n + 1) ;
++n ;
}
 cout << std::fixed << std::setprecision(k) << " ln( 1 - " << x << ") = " << log (1 - x)  << "\tsum= " << sum << endl;
 

 
    return 0;
}