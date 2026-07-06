# include<iostream>
# include<unordered_set>
# include<vector>
using namespace std;

void perUnique(vector<int>& nums, vector<vector<int>>& ans, int idx){
    unordered_set<int> unique;
    if(idx == nums.size()){
       ans.push_back(nums);
        return ;
    }

   for(int i = idx; i < nums.size(); i++){
      if(unique.find(nums[i]) != unique.end()) continue;
      unique.insert(nums[i]);
      swap(nums[idx], nums[i]);
      perUnique(nums, ans, idx+1);
      swap(nums[idx], nums[i]);
   }
}

int main(){
 vector<int> nums = {1,1,2};
 vector<vector<int>> ans;

 perUnique(nums, ans, 0);

  for(const vector<int> &v: ans){
    for(int x: v){
        cout<<x<<" ";
    }
    cout<<endl;
  }
}