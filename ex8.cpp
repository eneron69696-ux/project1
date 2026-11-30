#include <iostream>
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
if ( n <= 1 )
{
    cout << "Incorrect number !\n ";
    return 0;
}

for (int i = 1; i <= n ; ++i )
{
int sum = 0;
for ( int a = 1; a < i; ++a)
{
    if (i % a == 0 ) sum += a;
}
int sum_2 = 0;
for ( int b = 1; b < sum; ++b)
{
    if (sum % b == 0 ) sum_2 += b;
}
if ( sum_2 == i && sum > i && sum <= n)
{
    cout << i << " " << sum << endl;
}
}

    return 0;
}