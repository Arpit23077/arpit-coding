#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        //print space
        int space=i-1;
        while(space){
            cout<<" ";
            space--;
        }
        //print*
        int j=n;
        while(j<=i){
            cout<<"*";
            j++;
        }
    cout<<'\n';
    i++;
    }
}