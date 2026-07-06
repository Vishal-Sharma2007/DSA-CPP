# include<iostream>
# include<climits>
using namespace std;

int main(){
    int arr[]={0,2,1,0};
    int n = sizeof(arr)/sizeof(arr[0]);
    int mx = INT_MIN, idx = -1;   
    for(int i=0; i<n; i++){
        if(arr[i]>mx){
        mx = arr[i];
        idx = i;
        }
    }
    
    cout<<idx;
}