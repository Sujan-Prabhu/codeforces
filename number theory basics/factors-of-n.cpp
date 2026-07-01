#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  vector<vector <int>>arr(n+1);
  for(int i=1;i<=n;i++){
    for(int j=i;j<=n;j+=i){
      arr[i].push_back(j);
    }
  }
}
i=1;
for(auto x:arr[i]){
  for(int j=0;j<x.size();j++){
    
  }
}