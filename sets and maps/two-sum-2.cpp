#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x,index;
  cin>>n>>x;
  vector<int>arr(n);
  map<int,int>seen;
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    int complement=x-arr[i];
    if(seen.count(complement)){
      cout<<seen[complement]+1<<" "<<i+1;
      return 0;
    }
    seen[arr[i]]=i;
  }
  cout<<-1;
}