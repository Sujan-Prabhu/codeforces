#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,m;
  cin>>n;
  int arr1[n];
  set<int>set1,set2,result;
  for(int i=0;i<n;i++){
    cin>>arr1[i];
    set1.insert(arr1[i]);
  }
  cin>>m;
  int arr2[m];
  for(int i=0;i<m;i++){
    cin>>arr2[i];
    set2.insert(arr2[i]);
  }
  result=set1;
  result.insert(set2.begin(),set2.end());
  cout<<result.size()<<endl;
  for(auto i:result) cout<<i<<" ";

}