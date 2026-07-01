#include<bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  long long arr[n],prefix[n],sum=0,totalsum=0;
  for(int i=0;i<n;i++){
    cin>>arr[i];
    sum+=arr[i];
    prefix[i]=sum;
    totalsum+=sum;
  }
  for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
      totalsum+=prefix[j]-prefix[i];
    }
  }
  cout<<totalsum;
}