#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,x,sum=0;
  cin>>n>>x;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  map<long long ,int>seen;
  for(int i=0;i<n;i++){
    sum+=arr[i];
    if(sum==x or seen.count(sum-x)){
      cout<<"YES";
      return 0;
    }
    seen[sum]=i;
  }
  cout<<"NO";
}