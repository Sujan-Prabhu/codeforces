#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,k,distinct=0;
  cin>>n>>k;
  vector<long long>arr(n);
  map<long long,long long>seen;
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<k;i++){
    seen[arr[i]]++;
    if(seen[arr[i]]>1) continue;
    else distinct++;
  }
  cout<<distinct<<" ";
  int left=0;
  for(int right=k;right<n;right++){
    if(seen[arr[left]]==1)distinct--;
    seen[arr[left]]--;  
    left++;
    seen[arr[right]]++;
    if(seen[arr[right]]==1)distinct++;
    cout<<distinct<<" ";
  }
}