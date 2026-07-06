# include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5};
    int sz = 5;
    for(int i=0; i<sz;i++){
        cout<<arr[i]<<" ";
    }
    int i=0;
    int j=sz-1;
    while(i<j){
        int temp =arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    cout<<endl;
    for(int i=0;i<sz;i++){
    cout<<arr[i]<<" ";
    }
}