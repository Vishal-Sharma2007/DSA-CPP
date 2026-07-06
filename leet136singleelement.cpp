# include<iostream>
# include<vector>
#include <climits>   
using namespace std;

int main(){
    vector<int>vec ={5,2,9,5,2};
    int ans =0;
    for(int val : vec){
        ans^=val;
    }
   cout<<ans;
    
}

