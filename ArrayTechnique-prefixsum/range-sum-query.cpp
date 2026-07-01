#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,left,right;
  long long sum=0;
  cin>>n;
  long long arr[n],prefix[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++){
    sum+=arr[i];
    prefix[i]=sum;
  }
  int query;
  cin>>query;
  while(query--){
    cin>>left>>right;
    left--,right--;
    if(left==0){
      cout<<prefix[right]<<endl;
    }
    else{
      cout<<prefix[right]-prefix[left-1]<<endl;
    }
  }
}