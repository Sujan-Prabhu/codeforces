#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q;
  cin>>n>>q;
  vector<int>arr(n);
  for(auto &x:arr)cin>>x;
  sort(arr.begin(),arr.end());
  int high,low,mid,x,ans;
  while(q--){
    high=n-1,low=0,mid=0;
    cin>>x;
    ans=-1;
    while (high>=low)
    {
      mid=(high+low)/2;
      if(arr[mid]>=x){
        high=mid-1;
        ans=mid;
      }
      else low=mid+1;
    }
    if(ans==-1) cout<<ans;
    else cout<<arr[ans];
    cout<<endl;
  }
}