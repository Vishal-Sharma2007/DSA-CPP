#include <bits/stdc++.h>
# include <climits>
using namespace std;

 int maxsubarray(vector<int>nums) {
    int n = nums.size();
    

   int currsum =0, maxsum = INT_MIN;

    for(int val : nums){
        currsum+=val;
        maxsum =max(currsum,maxsum);
        if(currsum<0){
            currsum =0;
        }
      }
      return maxsum;
    }
   

int main(){
    vector<int>nums = {3,-4,5,4,-1,7,-8};
    

    cout<<maxsubarray(nums);
    
}