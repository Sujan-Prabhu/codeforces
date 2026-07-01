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
    int high=n-1,low=0,mid,ans=-1,first_occ,last_occ;
    bool check=1;
    while (high>=low)
    {
      mid=(high+low)/2;
      if(x==arr[mid]){
        check=0;
        first_occ=mid+1;
        high=mid-1;
      }
      else if(arr[mid]>x)high=mid-1;
      else low=mid+1;
    }
    high=n-1,low=0;
    while (high>=low)
    {
      mid=(high+low)/2;
      if(x==arr[mid]){
        last_occ=mid+1;
        low=mid+1;
      }
      else if(arr[mid]>x){
        high=mid-1;
      }
      else low=mid+1;
    }
    if(check) cout<<-1;
    else cout<<first_occ<<" "<<last_occ;
    cout<<endl;
  }
  
}