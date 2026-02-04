#include<bits/stdc++.h>
using namespace std;
int main ()
{   
    int a,b;
    char c;
    cin>>a>>c>>b;
    if(a>b&&c=='>'||a==b&&c=='='||b>a&&c=='<')
    {
        cout<<"Right"<<endl;
    }
    else
    {
        cout<<"Wrong";
    }
    return 0;
}