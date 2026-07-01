#include<bits/stdc++.h>
using namespace std;
bool is_cow_placed(vector<long long>arr,long long k,long long mid){
  long long count=1;
  long long last=arr[0];

  for(long long i=1;i< arr.size();i++){
    if(arr[i]-last>=mid){
      count++;
      last=arr[i];
    }
    if(count>=k) return true;
  }
  return false;
}

int main(){
  long long n,k;
  cin>>n>>k;
  vector<long long>arr(n);
  for(auto &x:arr) cin>>x;
  sort(arr.begin(),arr.end());

  long long high=arr[n-1]-arr[0],low=0,mid,ans;
  while (high>=low)
  {
    mid=(high+low)/2;
    if(is_cow_placed(arr,k,mid)){
      ans=mid;
      low=mid+1;
    }
    else high=mid-1;
  }
  cout<<ans;
}