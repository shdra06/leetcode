#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(int x){
        int res=0,a,b=x;
        bool ff=0;
        while(x!=0){
            a=x%10;
            
            cout<<"a="<<a;
            res=res*10+a;
            cout<<"res="<<res<<endl;
            x/=10;
            cout<<"x="<<x<<endl;
            
            }
            if(res==b){ff=1;cout<<"yesss";}
            
        










        
   return ff; }
int main(){
    int x;
    cin>>x;

    cout<<isPalindrome(x);

    

}