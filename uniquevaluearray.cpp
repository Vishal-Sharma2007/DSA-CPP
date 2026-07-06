# include<iostream>
using namespace std;
 
 void Uniquevalue(int arr[],int n){
      for(int i=0;i<n;i++){
        bool isunique =true;
    
    for(int j=0;j<n;j++){
        if(i!=j && arr[i]==arr[j]){
           isunique =false;
           break;
        }
    }

    if(isunique){
        cout<<arr[i]<<" ";
    }
 }
}

int main(){
    int arr[] ={1,2,3,4,3,2};
    int n =sizeof(arr)/4;
 
 cout<<"Unique value:"<<" ";
  Uniquevalue(arr,n);
}