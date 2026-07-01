#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,k,sum=0,maxsum;
  cin>>n>>k;
  if(k>n) return 0;
  vector<long long>arr(n);
  for(int i=0;i<n;i++)cin>>arr[i];
  for(int i=0;i<k;i++){
    sum+=arr[i];
  }
  maxsum=sum;
  int left=0;
  for(int right=k;right<n;right++){
    sum=sum-arr[left]+arr[right];
    maxsum=max(maxsum,sum);
    left++;
  }
  cout<<maxsum;
}