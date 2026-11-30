#include <iostream>
#include <cmath>
using std :: cin;
using std :: cout;
using std :: endl;
int main () {
    int n;
    cout << " Input number n : " << endl;
    if(!(cin >> n)) {
        cout << "Incorrect !\n";
    }
    cout << " Number n = " << n << endl;
    
    int temp = n;
    int new_temp = n;
    int n_digits = 0;
    
    if ( n <= 0 ){
        cout << " Incorrect number n ( n >= 1 !) " << endl;
        return 0;
    }
    
    while ( temp > 0 ){
        temp = temp / 10;
            ++n_digits;
            }
            cout << " Digits count = " << n_digits << endl;
         
            int k = pow( 10, n_digits / 2  );
         int f = pow ( 10, n_digits + 1 );
         int ost = ( new_temp / k ) % 10 ;
            
         if ( n_digits % 2 == 0 ){
                cout << " This number is : " << n << endl ;
                return 0;
            }
            else if ( n_digits % 2 != 0 ){
                int new_number = new_temp * 10 + f * ost  + ost ;
                cout << " This number is : " << new_number << endl;
            }
return 0;
}