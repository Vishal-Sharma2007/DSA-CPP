# include<iostream>
#include <climits>   
using namespace std;

void Secondmax(int arr[],int n){
     int mx =INT_MIN;
    for(int i=0;i<n;i++){    
          mx = max(mx,arr[i]);
        
    }
    int smax =INT_MIN;
    for(int i =0;i<n;i++){
        if(arr[i]!=mx) smax=max(smax,arr[i]);
    }
    cout<<smax;

}
int main(){
    int arr[]={5,2,9,1,5,6};
    int n = sizeof(arr) /4;

    Secondmax(arr,n);
}