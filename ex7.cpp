#include <iostream>
using std :: cin;
using std :: cout;
using std :: endl;
int main(){
cout << " Input your number : \n" ;
int num;
if(!(cin >> num)) {
        cout << "Incorrect !\n";
    }
cout << " Number num = " << num << endl;
bool num_prime = true;
if (num <= 1 )
{
num_prime = false;
cout << " Incorrect number ! " << endl;
return 0;
}
for ( int i = 2; i * i <= num; ++i )
{
    if ( num % i == 0 )
    {
num_prime = false;
cout << " Number not prime\n " ;
return 0;
    }
}
int count = 0;
for ( int j = 3 ; j <= num - 2; ++j )
{
    bool j_prime = true;
    for ( int i = 2; i * i <= j; ++i)
    {
        if ( j % i == 0 )
        {
j_prime = false ;
        }
    }
    //f = j + 2
    bool f_prime = true;
    for ( int i = 2; i * i <= j + 2; ++i)
    {
        if ( (j + 2) % i == 0 )
        {
f_prime = false ;
        }
    }
    
    if ( j_prime && f_prime )
    {
++count;
 }
    }
cout << " N twin pair = " << count << endl;
    return 0;

}