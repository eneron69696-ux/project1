#include <iostream> 
using std :: cin;
using std :: cout;
using std :: endl;
int main (){
    int n;
cout << " Input number limit n : " << endl;
if(!(cin >> n)) {
        cout << "Incorrect !\n";
    }

if ( n < 0 )
{
    cout << " Incorrect number n ( n > 0 ! ) \n ";
}

int first_number = 0;
int second_number = 1;
int sum = 0;

while ( first_number <= n )
{
    sum += first_number;
    int new_number = first_number + second_number;
    first_number = second_number;
    second_number = new_number;
}
cout << " Summa = " << sum << endl;
    return 0;
}