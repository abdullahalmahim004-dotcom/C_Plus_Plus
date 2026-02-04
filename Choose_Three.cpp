#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int sum,n;
        cin>>n;
        cin>>sum;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int valid=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                for(int k=j+1;k<n;k++)
                {
                    if(a[i]+a[j]+a[k]==sum)
                    {
                        valid=1;
                        
                    }
                    
                }
            }
        }
        
        if(valid)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}