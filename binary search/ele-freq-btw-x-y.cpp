#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q;
  cin>>n>>q;
  vector<int>arr(n);
  for(auto &x:arr) cin>>x;
  sort(arr.begin(),arr.end());
  int x,y;
  while(q--){
    cin>>x>>y;
    int high=n-1,low=0,mid,start=0,end=0;
    if(x>arr[n-1] and y>arr[n-1] or x>y){
      cout<<0<<endl;
      continue;
    }
    while(high>=low){
      mid=(high+low)/2;
      if(arr[mid] >= x){
        high=mid-1;
        start=mid+1;
      }
      else low=mid+1;
    }
    high=n-1,low=0;
    while (high>=low)
    {
      mid=(high+low)/2;
      if(arr[mid]<=y){
        low=mid+1;
        end=mid+1;
      }
      else high=mid-1;
    }
    
    cout<<end-start+1<<endl;
  }
}