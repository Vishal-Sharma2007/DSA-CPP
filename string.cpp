# include<iostream>
# include<cstring>
using namespace std;

int main(){
    char str[] = {'a','b','c','\0'};

    cout << strlen(str)<<endl;
    
    return 0;
}


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ans;
        int n = nums.size();

        int i=0, j=n-1;
        while(i<j){
            int twosum =nums[i]+nums[j];
          if(twosum > target) {
             j--;
          }else if(twosum < target){
             i++;
          }else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
          }   
        }
        return ans;
    }
};