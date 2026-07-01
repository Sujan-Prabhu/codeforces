#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,count=0,sum=0;
  cin>>n;
  vector<long long>arr(n);
  map<long long,long long>seen;
  for(int i=0;i<n;i++){
    cin>>arr[i];
    sum+=arr[i];
    seen[i]=sum;
  }
  long long right,left;
  for(int i=0;i<n;i++){
    left = seen[i];
    if(i==0) right=seen[n-1];
    else{
      right==seen[n-1]-seen[i-1];
    }
    if(left==right) count++;
  }
  cout<<count;
}