#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while(i<=n)
    {
        //print " "
        int space=i-1;
        while(space>0)
        {
            cout<<" ";
            space--;
        }
        //print no
        int j=n-i+1;
        while(j>0)
        {
            cout<<i;
            j--;
        }
        cout<<endl;
        i++;
    }
}



