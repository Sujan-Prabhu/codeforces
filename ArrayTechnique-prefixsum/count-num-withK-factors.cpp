#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q,k,i,j,count;
  cin>>n>>q>>k;
  long long arr[n],prefix[n],sum=0;
  for(int i=0;i<n;i++){
    cin>>arr[i];
    count=0;
    for(int fac=1;fac<=arr[i]/fac;fac++){
      if(arr[i]%fac==0){
        if(fac==arr[i]/fac) count++;
        else count+=2;
      }
    }
    if(count==k) sum++;
    prefix[i]=sum;
  }

  int right,left;
  while(q--){
    cin>>left>>right;
    right--,left--;
    if(left==0)cout<<prefix[right]<<endl;
    else cout<<prefix[right]-prefix[left-1]<<endl;
  }
}