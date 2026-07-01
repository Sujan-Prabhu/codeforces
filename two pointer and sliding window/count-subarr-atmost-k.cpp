#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,k;
  cin>>n>>k;
  vector<long long>arr(n);
  map<long long,long long>seen;
  for(long long i=0;i<n;i++) cin>>arr[i];
  long long left=0,count=0;
  for(long long right=0;right<n;right++){
    long long num=arr[right];
    seen[num]++;
    while(seen.size()>k){
      num=arr[left];
      seen[num]--;
      if(seen[num]==0) seen.erase(num);
      left++;
    }
    count+=right-left+1;
  }
  cout<<count;
}