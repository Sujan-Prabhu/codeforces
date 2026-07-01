#include<bits/stdc++.h>
using namespace std;
int main(){
  long long  n;
  cin>>n;
  vector<vector<int>>arr(n+1);
  int i=1;
  while(i<=n){
    for(long long  j=i;j<=n;j+=i){
      arr[j].push_back(i);
    }
    i++;
  }
  for(int i=1;i<=n;i++){
    for(auto j:arr[i]) cout<<j<<" ";
    cout<<endl;
  }
}