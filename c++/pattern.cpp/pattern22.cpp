
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n)
    {
        //print space
        int space=n-i;
        while(space<n-1)
        {
            cout<<" ";
            space++;
        }
         //print*
         int j=n;
         while(j>=i)
         {
           cout<<"*";
           j--;
         }
         //print" "
         int l=1;
         while(l>0)
         {
            cout<<" ";
            l--;
         }
          //print*
          int k=n;
          while(k>=i)
          {
            cout<<"*";
            k--;
          }  
         cout<<'\n';
         i++;     
    }
}