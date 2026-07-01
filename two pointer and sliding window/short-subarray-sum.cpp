#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x;
  cin>>n>>x;
  int arr[n],sum=0,ans=INT_MAX;
  for(int i=0;i<n;i++) cin>>arr[i];
  int l=0;
  for(int r=0;r<n;r++){
    sum+=arr[r];
    while (sum>x)
    {
      sum-=arr[l];
      ans=min(ans,r-l+1);
      l++;
    }
  }
  cout<<ans;
}