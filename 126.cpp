#include <bits/stdc++.h>

using namespace std;



int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int a = 0;
        sort(nums.begin(), nums.end());
       
        
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]==nums[j]&&j<n-1){
                    i=j+1;}
                else {a=nums[i];return a;}
                    
            }
        }
        // int i =0;
        // while(i<n){
        //     int j=i;
        //     for(j=i;j<n && nums[j]==nums[i];j++){}
        //     if(i==j-1){

           // }
       // }
    }
int main(){
    vector<int> nums;
    nums.push_back(4);
    nums.push_back(4);
    nums.push_back(1);
    nums.push_back(1);
    nums.push_back(1);
    nums.push_back(4);
    nums.push_back(2);
    cout<<singleNumber(nums);

    

    


}