#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x,sum=0,ans=0;
  cin>>n>>x;
  long long arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  int right=0,left=0;
  
  while(right<n and left<=right){
    sum+=arr[right];
    if(sum<x){
      right++;
      ans=max(ans,right-left+1);
    }
    else{
      sum-=arr[left];
      left++;
    }
  }
  cout<<ans;
}