#include<bits/stdc++.h>
using namespace std;
int main(){
  int a,b,x;
  set<int>set1,set2,ans;
  cin>>a;
  for(int i=0;i<a;i++){
    cin>>x;
    set1.insert(x);
  }
  cin>>b;
  for(int i=0;i<b;i++){
    cin>>x;
    set2.insert(x);
  }
  set_intersection(set1.begin(),set1.end(),set2.begin(),set2.end(),inserter(ans,ans.begin()));
  cout<<ans.size()<<endl;
  for(int i : ans) cout<<i<<" ";
  
}