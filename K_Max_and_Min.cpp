#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int a[3];
    for(int i=0;i<3;i++)
    {
        cin>>a[i];
    }
    int mx=a[0];
    for(int i=0;i<3;i++)
    {
        
        mx=max(a[i],mx);
    }
    int mn=a[0];
    for(int i=0;i<3;i++)
    {
        mn=min(a[i],mn);
    }
    cout<<mn<<" "<<mx;
    return 0;
}