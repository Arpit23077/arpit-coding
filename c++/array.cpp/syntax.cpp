#include<iostream>
using namespace std ;
int main(){
    int arr[5];
    arr[0]=5;
    arr[2]=5;
    arr[3]=5;
    arr[4]=5;
    cout<<arr[0]<<endl;
    arr[0]=56;
    cout<<arr[0]<<endl;
    cin>>arr[1];
    cout<<arr[1];
    for (int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }
    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }

}