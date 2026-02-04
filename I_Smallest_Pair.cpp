#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin >> a;
    int n;
    for (int i = 0; i < a; i++)
    {
        cin >> n;
        int b[n];
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        int sum1 = 0;
        int sum = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                sum1 = (b[i] + b[j] + j - i);
                sum = min(sum, sum1);
            }
        }
        cout << sum << endl;
    }
    return 0;
}