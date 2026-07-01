#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,query,K,num,digitsum,sum=0;
  cin>>n>>query>>K;
  long long arr[n],prefix[n];
  for(int i=0;i<n;i++){
    cin>>arr[i];
    num=arr[i];
    digitsum=0;
    while(num>0){
      digitsum+=num%10;
      num/=10;
    }
    if(K==digitsum)sum++;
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