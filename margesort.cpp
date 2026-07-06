# include<iostream>
# include<vector>
using namespace std;

void marge(vector<int>& arr, int st, int mid, int end){
  vector<int> temp;
  int i = st , j = mid + 1;
  while(i<=mid && j<=end){
      if(arr[i]<=arr[j]){
        temp.push_back(arr[i]);
        i++;
      }else{
        temp.push_back(arr[j]);
        j++;
      }
  }

  while( i <= mid){
    temp.push_back(arr[i]);
    i++;
  }

  while( j <= end){
    temp.push_back(arr[j]);
    j++;
  }

  for(int idx=0; idx<temp.size(); idx++){
     arr[idx+st] = temp[idx];
  }
}

void margesort(vector<int>& arr, int st, int end){

if(st<end){
 int mid = st+(end-st)/2;

 margesort(arr,st,mid);
 margesort(arr,mid+1,end);

 marge(arr,st,mid,end);

 }
}

int main(){
 vector<int> arr = {12,31,35,8,32,17};

 margesort(arr, 0, arr.size()-1);
 for(auto val: arr){
    cout<<val<<" ";
 }
 cout<<endl;
 return 0;
}