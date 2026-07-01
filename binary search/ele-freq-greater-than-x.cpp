#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q,x;
  cin>>n>>q;
  vector<int>arr(n);
  for(auto &i:arr) cin>>i;
  sort(arr.begin(),arr.end());
  // for(auto &i:arr) cout<<i<<" ";
  // cout<<endl;
  while (q--){
    int high=n-1,low=0,mid,ans=0;
    cin>>x;
    while(high>=low){
      mid=(high+low)/2;
      if(arr[mid]>=x){
        high=mid-1;
        ans=mid+1;
      }
      else low=mid+1;
    }
    // cout<<arr[ans]<<" ";
    if(x>arr[n-1]) cout<<0;
    else cout<<n-ans+1;
    cout<<endl;
  }
  return 0;
}