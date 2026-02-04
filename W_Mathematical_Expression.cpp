#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int a,b,s,s1=0,s2=0,s3=0;
    char sign,equal='=';
    cin>>a>>sign>>b>>equal>>s;
    s1=a+b;
    s2=a-b;
    s3=a*b;
    if(s1==s&&sign=='+'||s2==s&&sign=='-'||s3==s&&sign=='*')
    {
        cout<<"Yes";
    }
    else
    {
        if(sign=='+')
        cout<<s1;
        else if(sign=='-')
        cout<<s2;
        else if(sign=='*')
        cout<<s3;
    }
    return 0;
}