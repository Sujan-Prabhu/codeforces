#include<bits/stdc++.h>
using namespace std;

int main(){
  int n,k;
  cin>>n>>k;
  long long arr[n],prefix[n],sum=0,maxsum=0;
  for(int i=0;i<n;i++){
    cin>>arr[i];
    sum+=arr[i];
    prefix[i]=sum;
  }
  k--;
  int j=k;
  maxsum=prefix[k];
  
  for(int i=0;j<n;i++){
    if(i==0) sum=prefix[j];
    else sum=prefix[j]-prefix[i-1];
    if(maxsum<sum)maxsum=sum;
    j++;
  }
  cout<<maxsum;
}