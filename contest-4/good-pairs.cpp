#include<bits/stdc++.h>
using namespace std;
int main(){
  long long  n,x;
  long long count=0;
  cin>>n>>x;
  vector<long long>arr(n);
  map<int,int>freq;
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    if(x==0){
      if(arr[i]==0){
        count+=freq[0];
      }
    }
    else{
      if(arr[i]%x==0) count+=freq[arr[i]/x];
    }
    freq[arr[i]]++;
  }
  cout<<count;
}