#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,k,sum=0,length=INT_MIN;
  cin>>n>>k;
  vector<long long>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  long long  left=0;
  for(long long  right=0;right<n;right++){
      sum+=arr[right];
    while(sum>k){
      sum-=arr[left];
      left++;
    }
    length=max(length,right-left+1);
  }
  cout<<length;
}