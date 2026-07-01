#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,sum=0;
  cin>>n;
  vector<int>arr(n);
  map<int,int>freq;
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  int i=0;
  while(i<n){
    if(arr[i]!=i and arr[i]!=arr[arr[i]]) swap(arr[i],arr[arr[i]]);
    else i++;
  }
  for(int i=0;i<n;i++) if(arr[i]!=i)sum++;
  cout<<sum;
}