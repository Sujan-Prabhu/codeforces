#include<bits/stdc++.h>
using namespace std;
int main(){
  int a,b,x,size=0;
  map<int,int>set1,set2;
  set<int>ans;
  cin>>a;
  for(int i=0;i<a;i++){
    cin>>x;
    set1[x]++;
  }
  cin>>b;
  for(int i=0;i<b;i++){
    cin>>x;
    set2[x]++;
  }
  for(auto data : set1){
    if(set2.count(data.first)){
      ans.insert(data.first);
    }
  }
  for(int i : ans){
    size+=min(set1[i],set2[i]);
  }
  cout<<size<<endl;
  for(int i:ans){
    for(int j=0;j<min(set1[i],set2[i]);j++){
      cout<<i<<" ";
    }
  }
}