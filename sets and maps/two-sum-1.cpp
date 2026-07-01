#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,x;
  cin>>n>>x;
  vector<int>arr(n);
  set<int>seen;
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i:arr){
    if(seen.count(x-i)){
      cout<<"TRUE";
      return 0;
    }
    seen.insert(i);
  }
  cout<<"FALSE";
}