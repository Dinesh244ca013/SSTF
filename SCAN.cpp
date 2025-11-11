#include<iostream>
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main ()
{
    int n, head , direction;
    cout<<"Enter number of request \n";
    cin>>n;

    vector<int> req(n);
    cout<<"enter all request number \n";
    for(int i=0;i<n;i++)
    {
        cin>>req[i];
    }
     cout<<"enter initial head position \n";
     cin>>head;
     cout<<"enter direction(1=right ,0=left) \n";
     cin>>direction;

     int disksize=200;
     if(direction==1){
          req.push_back(disksize-1);
     }else{
          req.push_back(0);
     }


     sort(req.begin(),req.end());
     int total=0;
     vector<int>order;
     order.push_back(head);


     int pos=0;
     for(int i=0;i<req.size();i++)
         if(head<req[i]) {
           pos=i;
           break;
         }


         // move toward right end
         if(direction==1)
         {
                for(int i=pos;i<req.size();i++){
                     order.push_back(req[i]);
                }
                for(int i=pos-1;i>=0;i--){
                     order.push_back(req[i]);
                }
         }else{

                for(int i=pos-1;i>=0;i--){
                  order.push_back(req[i]);
                }
                for(int i=pos;i<req.size();i++){
                  order.push_back(req[i]);
                }
         }

         cout<<"\n order of service is :";
         for(int i=0;i<order.size();i++)
         {
             cout<<order[i]<<"-> ";

             if(i>0)
             total+=abs(order[i]-order[i-1]);

         }
         cout<<"\n total head movement ="<<total;
         cout<<"\n Average head movement ="<<(float)total/n;
         
     
}
