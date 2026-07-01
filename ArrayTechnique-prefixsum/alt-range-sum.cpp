#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q;
  cin>>n>>q;
  long long arr[n],prefix[n],sum=0;
  for(int i=0;i<n;i++){
    cin>>arr[i];
    if(i%2==0)sum+=arr[i];
    else sum-=arr[i];
    prefix[i]=sum;
  }
  int left,right;
  while(q--){
    cin>>left>>right;
    left--,right--;
    if(left==0)cout<<prefix[right];
    else if(left%2!=0)cout<<prefix[left-1]-prefix[right];
    else cout<<prefix[right]-prefix[left-1];
    cout<<endl;
  }
}