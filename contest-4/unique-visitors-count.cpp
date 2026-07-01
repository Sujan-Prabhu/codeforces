#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,unique=0;
  cin>>n;
  vector<long long>arr(n);
  set<long>seen;
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    if(seen.count(arr[i])==0){
      unique++;
    }
    cout<<unique<<" ";
    seen.insert(arr[i]);
  }
}