#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q,x;
  cin>>n>>q;
  vector<int>arr(n);
  for(auto &x:arr) cin>>x;
  while (q--)
  {
    cin>>x;
    int high=n-1,low=0,mid,ans=-1;
    while (high>=low)
    {
      mid=(high+low)/2;
      if(x==arr[mid]){
        ans=mid+1;
        break;
      }
      else if(x>arr[mid]) high=mid-1;
      else low=mid+1;
    }
    cout<<ans<<endl;
  }
}