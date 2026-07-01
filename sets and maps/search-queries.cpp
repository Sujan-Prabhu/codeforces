#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q;
  cin>>n>>q;
  vector<int>arr(n);
  map<int,int>index;
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++) index[arr[i]]=i+1;
  int x;
  while(q--){
    cin>>x;
    if(index[x]) cout<<index[x];
    else cout<<-1;
    cout<<endl;
  }
}