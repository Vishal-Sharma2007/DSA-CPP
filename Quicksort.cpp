# include<iostream>
# include<vector>
using namespace std;

int partition(vector<int>& arr, int st, int end){
    int idx = st-1, pivot = arr[end];
    for(int j=st; j<end; j++){
        if(arr[j] <= pivot){
            idx++;
            swap(arr[j], arr[idx]);
        }
    }
    idx++;
    swap(arr[idx],arr[end]);
    return idx;
}

void Quicksort(vector<int>& arr, int st, int end){
    if(st<end){
    int pvtIdx = partition(arr,st,end);

    Quicksort(arr, st, pvtIdx-1); //left part 
    Quicksort(arr, pvtIdx+1,end); //right part

  }
}

int main(){
 vector<int> arr = {12,31,32,8,35,17};

 Quicksort(arr,0,arr.size()-1);
 for(int val: arr){
     cout<<val<<" ";
  }
     cout<<endl;

}