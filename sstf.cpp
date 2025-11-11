#include<iostream>
#include<cmath>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, initial;
    cout<<"Enter the number of disk request\n";
    cin>>n;
    int req[n];
     
    cout<<"enter the initial head position\n";
    cin>>initial;

    cout<<"enter all request value\n";
    for(int i=0;i<n;i++)
    {
        cin>>req[i];
    }
    int done[n]={0};
    int total=0;

    cout<<"\n order of service is="<<initial;

    for(int i=0;i<n;i++)
    {
         int shortest=-1,mindiff=INT_MAX;
         for(int j=0;j<n;j++)
         {
            if(!done[j] && abs(req[j]-initial)<mindiff)
            {
               mindiff=abs(req[j]-initial);
               shortest=j;
               
            }
         }
         total+=mindiff;
         initial=req[shortest];
         done[shortest]=1;
         cout<<"->"<<initial;
    }
   cout<<"\ntotal head movement is ="<<total<<endl;
   cout<<"average head movement is ="<<(float)total/n<<endl;


}