# include<iostream>
# include<string>
# include<vector>
using namespace std;

bool isvalid(vector<string>& board, int rows, int col, int n){
    for(int j=0; j<n; j++){
      if(board[rows][j] == 'Q'){
         return false;
      }
    }
    for(int i=0; i<n; i++){
      if(board[i][col] == 'Q'){
         return false;
      }
    }
    for(int i=rows,j=col; i>=0 && j>=0; i--,j--){
      if(board[i][j] == 'Q'){
         return false;
      }
    }
    for(int i=rows,j=col; i>=0 && j<n; i--,j++){
      if(board[i][j] == 'Q'){
         return false;
      }
    }
    return true;
}

void NQueen(vector<string>& board, vector<vector<string>>& ans, int rows, int n){
    if(rows == n){
        ans.push_back(board);
        return ;
    }

    for(int j=0; j<n; j++){
      if(isvalid(board,rows,j,n)){
        board[rows][j] = 'Q';
        NQueen(board,ans,rows+1,n);
        board[rows][j] = '.';
      }
    }
}

int main(){
    int n = 4;
    vector<string> board(n,string(n,'.'));
    vector<vector<string>> ans;

    NQueen(board,ans,0,n);

    for(auto &v: ans){
     for(auto &x: v){
        cout<<x<<endl;
     }
     cout<<endl;
    }
}