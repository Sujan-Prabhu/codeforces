#include<bits/stdc++.h>
using namespace std;
bool ispartition(vector<long long>& arr,long long k,long long mid){
  long long sum=0,painters=1;

  for(int i=0;i<arr.size();i++){
    if(arr[i]>mid) return false;
    if(sum+arr[i]<=mid){
      sum+=arr[i];
    }
    else{
      painters++;
      sum=arr[i];
    }
  }
  if(painters<=k) return true;
  return false;
}
int main(){
  long long n,k;
  cin>>n>>k;
  vector<long long>arr(n);
  long long high =0, low=INT_MIN,ans,mid;
  for(auto &x:arr){ 
    cin>>x;
    low=max(low,x);
    high+=x;
  }
  ans=high;
  while(high>=low){
    mid=(high+low)/2;
    if(ispartition(arr,k,mid)){
      ans=mid;
      high=mid-1;
    }
    else{
      low=mid+1;
    }
  }
  cout<<ans;
}