#include <bits/stdc++.h>
using namespace std;
#define ll long long
bool solve(unordered_map<char, int> mp1, unordered_map<char, int> mp2)
{
    for(auto i : mp2)
    {
        if(mp1[i.first] < i.second)
        return 0;
    }
    return 1;
}

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
       string a, b;
       cin>>a>>b;
       string parentsName = a+b;
       unordered_map<char, int> mp1;
       for(auto i : parentsName) mp1[i]++;
       int n;
       cin>>n;
       string childrenNames;
       for(int i=0; i<n; i++)
       {
           string s;
           cin>>s;
           childrenNames += s;
       }
       unordered_map<char, int> mp2;
       for(auto j : childrenNames) mp2[j]++;
       if(solve(mp1, mp2))
       cout<<"YES"<<endl;
       else
       cout<<"NO"<<endl;
    }
    return 0;
}
