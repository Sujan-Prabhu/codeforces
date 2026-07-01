#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  long long arr[n],prefix[n],sum=0;
  for(int i=0;i<n;i++) cin>>arr[i];
  prefix[0]=0;
  for(int i=1;i<n;i++){
    if((i+1)%2==0){
      sum+=arr[i];
      prefix[i]=sum;
    }
    else prefix[i]=prefix[i-1];
  }
  int query;
  cin>>query;
  while(query--){
    int left, right;
    cin>>left>>right;
    left--,right--;
    if(left==0) cout<<prefix[right]<<endl;
    else{
      cout<<prefix[right]-prefix[left-1]<<endl;
    }
  }
}