#include<iostream>
using namespace std;
int main(){
    int n;
    char ch='A';
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<<ch;
            j=j+1;
            ch++;
        }
        i=i+1;
        cout<< endl;
    
    }
}