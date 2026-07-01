#include<bits/stdc++.h>
using namespace std;

bool allocate_book(vector<long long >arr,long long  mid,long long  k){
  long long  n=arr.size();
  long long  student=1,sum=0;
  for(auto &x:arr){
    if(x>mid) return false;
    if(sum+x<=mid){
      sum=sum+x;
    }
    else{
      sum=x;
      student++;
    }
  }
  return student<=k;
}

int main(){
  long long  n,k;
  cin>>n>>k;
  long long sum=0;
  vector<long long >arr(n);
  long long  low=0,high=0,mid,ans=INT_MAX;
  for(auto &x:arr){ 
    cin>>x;
    high+=x;
  }
  if(k>n){
    cout<<-1;
    return 0;
  }
  while(low<=high){
    mid=(high+low)/2;
    if(allocate_book(arr,mid,k)){
      ans=min(ans,mid);
      high=mid-1;
    }
    else{
      low=mid+1;
    }
  }
  cout<<ans;
}