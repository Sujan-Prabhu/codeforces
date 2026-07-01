#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,k;
  cin>>n>>k;
  vector<long long>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];
  long long sum=0,left=0,count=LONG_LONG_MAX;

  for(long long right=0;right<n;right++){
    sum+=arr[right];
    while(sum>k){
      count=min(count,right-left+1);
      sum-=arr[left];
      left++;
    }
  }
  if(count==LONG_LONG_MAX) cout<<-1;
  else cout<<count;
}