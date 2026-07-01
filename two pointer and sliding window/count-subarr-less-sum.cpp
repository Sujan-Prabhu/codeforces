#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,k;
  cin>>n>>k;
  if(k<=0) return 0;
  vector<long long>arr(n);
  long long sum=0,count=0;
  map<int ,int>seen;
  for(int i=0;i<n;i++) cin>>arr[i];
  int left=0;
  for(int right=0;right<n;right++){
    sum+=arr[right];
    while(sum>=k){
      sum-=arr[left];
      left++;
    }
    count+=right-left+1;
  }
  cout<<count;
}