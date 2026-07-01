#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x,count=0;
  cin>>n>>x;
  vector<int>arr(n);
  map<int , int>seen;
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++) {
    int complement=x-arr[i];
    if(seen.count(complement)) count+=seen[complement];
    seen[arr[i]]++;
  }
  cout<<count;
}