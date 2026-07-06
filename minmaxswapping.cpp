# include<iostream>
using namespace std;

 void swapping(int arr[],int n){
    int minindex =0,maxindex =0;
    
    for(int i=0; i<n; i++){
        if(arr[i] < arr[minindex]){
            minindex =i;
        }

       if(arr[i] > arr[maxindex]){
        maxindex = i;
       }
    }
       int temp =arr[minindex];
       arr[minindex] =arr[maxindex];
       arr[maxindex] = temp;
    
 }
   
     void print(int arr[],int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
  }

 

int main(){
 int arr[] = {12,3,4,24,6,-31};
 int n = sizeof(arr)/4;

 cout<<"before swapping :"<<" ";
 print(arr,n);
 swapping(arr,n);
 cout<<endl<<"after swapping :"<<" ";
 print(arr,n);
}