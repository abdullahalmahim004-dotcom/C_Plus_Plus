#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int a, b;
    cin >> a >> b;
    long long int sum = 0, mult = 0, sub = 0;
    sum = a + b;
    mult = a * b;
    sub = a - b;
    cout << a << " " << "+" << " " << b << " " << "=" << " " << sum << endl;
    cout << a << " " << "*" << " " << b << " " << "=" << " " << mult << endl;
    cout << a << " " << "-" << " " << b << " " << "=" << " " << sub << endl;
    return 0;
}
