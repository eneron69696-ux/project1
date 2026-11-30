#include <iostream>
using std :: cin;
using std :: cout;
using std :: endl;
int main () {
    int n;
cout << "Input number n = " << endl;
if(!(cin >> n)) {
        cout << "Incorrect !\n";
    }
cout << " Number n = " << n << endl;

if ( n <= 0) {
        cout<< " Incorrect number n\n ";
        return 0;
    }
    int temp = n;
    bool found = false ;
while (temp >= 1 ) {
int ost = temp % 10 ;
 int new_temp = temp / 10;
 int k = 0;
 
 while ( new_temp >= 1 ) {
int next_ost = new_temp % 10;
    
    if ( next_ost == ost ) {
            ++k;
        }
     new_temp /= 10;
       }
        if( k > 0 ){
            cout << " This digit : " << ost << endl;
           cout << " Same number of doing : " << k << endl; 
           found = true;
           int digits_count = 0 ;
        int temp_n = n;

        while (temp_n > 0 ) {
    digits_count++;
    temp_n /= 10;
}
int find_number = ost;

for ( int i = 0; i < digits_count; ++i ){
    find_number *= 10;
}
find_number += n;
find_number = find_number * 10 + ost;
cout << " New number : " << find_number << endl;
break;
    }
    temp /= 10;
 }
  
 if (!found) {
             cout << " Number do not have same digits ! " << endl; 
            }

    return 0;
}