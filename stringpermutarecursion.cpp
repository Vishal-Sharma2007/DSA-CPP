# include<iostream>
# include<string>
# include<vector>
using namespace std;

void getper(string &str, vector<string>& ans , int idx){
    if(idx == str.length()){
        ans.push_back(str);
        return ;
    }

    for(int i = idx; i < str.length(); i++){
        swap(str[idx], str[i]);
        getper(str, ans, idx+1);

        swap(str[idx], str[i]);
    }
}

int main(){
  string str = "abc";
  vector<string> ans;

  getper(str, ans, 0);

   for(string x: ans){
      cout<<x<<endl;
     }
     

}