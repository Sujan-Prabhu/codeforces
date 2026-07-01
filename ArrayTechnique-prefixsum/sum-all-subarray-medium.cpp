#include<bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  long long arr[n],prefix[n],sum=0,totalsum=0;
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    sum+=arr[i]*(long long)(i+1)*(n-i);
  }
  cout<<sum;
}