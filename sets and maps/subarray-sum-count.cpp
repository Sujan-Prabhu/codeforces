#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x;
  cin>>n>>x;
  long long sum=0,count=0;
  map<int,int>seen;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++){
    sum+=arr[i];
    if(sum==x) count++;
    if(seen.count(sum-x))count+=seen[sum-x];
    seen[sum]++;
  }
  cout<<count;
}