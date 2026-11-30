#include <iostream>
using std :: cout;
using std :: cin;
int main () {
int n;
cout << " Input number n :\n  ";
if(!(cin >> n)){
    cout << "Incorrect !\n";
    }

if ( n <= 0 ) {
    cout << " Incorrect number\n ";
}

bool digits_different = true;
int temp = { n };

while ( temp >= 1 ) {
    int ost = temp % 10;
    int new_number = temp / 10;
     
    while ( new_number >= 1 ){
        int ost2 = new_number % 10;
    
        if ( ost == ost2 ) {
        digits_different = false;
        break;
    }
      new_number /= 10;
     }
       
    if ( !digits_different ) {
        break;
     }
       temp /= 10;    
}

if ( digits_different ) {
    cout << " Number " << n << " have different digits\n ";
} 
else {
    cout << " A number with repeating digits\n ";
}
return 0;
}