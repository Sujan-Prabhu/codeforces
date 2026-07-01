#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,start;
  cin>>n;
  vector<int>arr(n);
  set<int>seen;
  long long sum,max_sum,left_index,right_index;
  for(int i=0;i<n;i++) cin>>arr[i];
  start=0;
  sum=0;
  max_sum=arr[0];
  for(int r=0;r<n;r++){
    if(sum<0){
      sum=0;
      start=r;
    }
    sum+=arr[r];
    if(sum>max_sum){
      left_index=start;
      right_index=r;
    }
    max_sum=max(sum,max_sum);
  }
  cout<<max_sum;
}