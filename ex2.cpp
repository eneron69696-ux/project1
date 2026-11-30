#include <iostream>
using std :: cout;
using std :: cin;
int main () {
    int n;
    cout<< " Input number n:\n";
    if(!(cin >> n)) {
        cout << "Incorrect !\n";
    }

    if ( n <= 0){
        cout<< " Incorrect number n\n ";
        return 0;
    }
    
    int temp = {n};
    int digit = 10;
    
    while( temp >= 1 ) {
        int ost = temp % 10;
    
        if ( ost < digit ){
            digit = ost ;
        }
    
      temp /=  10;
    }
        int next_number = 0;
        int x = 1;
        temp = { n };
       

       while ( temp >= 1 ){
        int  ost = temp % 10;
         bool delete_number = false ;

       if ( digit == 0 ){

        if ( ost == 0 ) delete_number = true;
       } 
       else {
         
        if (ost % digit == 0 ){
        delete_number = true;
         }
        }
       
        if ( delete_number == false ){
        next_number = next_number + ost * x ;
        x *= 10;
    }
    temp /= 10;
     }
    cout << " Number without some digits : " << next_number << std :: endl;

return 0;
}