#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,initial;
    cout<<"enter number of request \n";
    cin>>n;
    cout<<"enter initial position of head\n";
    cin>>initial;

    int req[n];
    int totalmove=0;

    cout<<"enter all request value\n";
    for(int i=0;i<n;i++)
    {
        cin>>req[i];
    }

    for(int i=0;i<n;i++)
    {
        totalmove+=abs(req[i]-initial);
        initial=req[i];
    }
    cout<<"total head movement is ="<<totalmove<<endl;



}