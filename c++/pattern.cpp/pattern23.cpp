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
        int space=n-i;
        while(space>0)
        {
            cout<<" ";
            space--;
        }
        // print num
        int j=1;
        while(j<=i)
        {
            cout<<i;
            j++;
        }
    cout<<endl;
    i++;
    }
}