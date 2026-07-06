# include<iostream>
using namespace std;

 void interSection(int arr1[],int n1,int arr2[],int n2){
   for(int i=0;i<n1;i++){
     for(int j=0;j<n2;j++){
        if(arr1[i]==arr2[j]){
            cout<<arr1[i]<<" ";
            break;
           
           
        }
    }

  }
 }

int main(){
    int arr1[] ={1,2,3,4,3,7};
    int arr2[] ={1,8,3,4,9,2};
    int n1 =sizeof(arr1)/4;
    int n2 =sizeof(arr2)/4;

 interSection( arr1,n1,arr2,n2);
   
}