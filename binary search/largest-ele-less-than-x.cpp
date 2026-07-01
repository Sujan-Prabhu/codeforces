#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q;
  cin>>n>>q;
  vector<int>arr(n);
  for(auto &x : arr) cin>>x;
  sort(arr.begin(),arr.end());
  int high,low,mid,x,ans;
  while(q--){
    high=n-1,low=mid=0,ans=-1;
    cin>>x;
    while(high>=low){
      mid=(high+low)/2;
      if(arr[mid]<=x){
        low=mid+1;
        ans=mid;
      }
      else high=mid-1;
    }
    if(ans==-1) cout<<-1;
    else cout<<arr[ans];
    cout<<endl;
  }
}