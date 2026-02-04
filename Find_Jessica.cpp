#include<bits/stdc++.h>
using namespace std;
int main ()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string word;
    int valid = 0;
    for(;ss>>word;)
    {
        if(word=="Jessica")
        {
            valid=1;
        }
    }
    if(valid ==1)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    return 0;
}