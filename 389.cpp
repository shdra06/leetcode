#include <bits/stdc++.h>
using namespace std;
char findTheDifference(string s, string t)
{
    int j;
    char a;
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    for (int i = 0; i < t.size(); i++)
    
    {
        if(i<=t.size()-2){

        if (t[i] != s[i])
        {
            return t[i];
        }}
        else return t[i];

        
    }
}
int main()
{
    string s = "abcd";

    string t = "abcde";
    cout << findTheDifference(s, t);
}