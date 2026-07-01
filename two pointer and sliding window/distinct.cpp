#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,k;
  cin>>n>>k;
  vector <int> arr(n);
  map<int,int> unique;
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  int count=0;
  for(int i=0;i<k;i++){
    unique[arr[i]]++;
    if(unique[arr[i]]==1) {
      count++;
    }
  }
  cout<<count<<endl;
  for(int i=k;i<n;i++){
    unique[arr[i-k]]--;
    if(unique[arr[i-k]]==0){ 
      unique.erase(arr[i-k]);
      count--;
    }
    unique[arr[i]]++;
    if(unique[arr[i]]==1) count++;
    cout<<count<<endl;
  }
}