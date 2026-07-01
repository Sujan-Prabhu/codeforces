#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q,x;
  cin>>n>>q;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];
  while (q--)
  {
    int high=n-1,low=0,mid;
    bool check=1;
    cin>>x;
    while (high>=low)
    {
      mid=(high+low)/2;
      if(x==arr[mid]){ 
        cout<<mid+1;
        check=0;
        break;
      }
      else if(x>arr[mid]) low=mid+1;
      else high=mid-1;
    }
    if(check)cout<<-1;
  }
}