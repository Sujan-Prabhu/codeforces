#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x;
  long long sum=0,index;
  map<int,int>seen;
  cin>>n>>x;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    sum+=arr[i];
    if(sum==x){
      cout<<1<<" "<<i+1;
      return 0;
    }
    else if(seen.count(sum-x)){
      cout<<seen[sum-x]+2<<" "<<i+1;
      return 0;
    }
    seen[sum]=i;
  }
  cout<<-1;
}