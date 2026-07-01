#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,query;
  cin>>n>>query;
  long long arr[n],prefix[n],sum=0;
  for(int i=0;i<n;i++){ 
    cin>>arr[i];
    sum+=pow(arr[i],2);
    prefix[i]=sum;
  }
  int left,right;
  while(query--){
    cin>>left>>right;
    left--,right--;
    if(left==0)cout<<prefix[right]<<endl;
    else cout<<prefix[right]-prefix[left-1]<<endl;
  }
}