#include <iostream>
using std :: cout;
using std :: cin;
using std :: endl;
int main() {
cout << " Input your number n = " ;
int n;
if(!(cin >> n)) {
        cout << "Incorrect !\n";
    }
cout << " Number n = " << n << endl;
if ( n <= 1 ) 
{
    cout << "Incorrect number n ( n > 0 !) " << endl;
}
 cout << " Number n = 1 *  " ;
for ( int i = 2; i <= n; )
{
    if ( n % i == 0 )
    { 
        cout << i << "  *  " ;
        n /= i ;
    }
    else {
        ++i;
    }
    
}
    return 0;
}