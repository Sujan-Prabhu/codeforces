#include<bits/stdc++.h>
using namespace std;
int main(){
  int t,n;
  cin>>t;
  while(t--){
    cin>>n;
    int count=0;
    vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    for(int i=0;i<n;i++){
      if(arr[i]!=0) cout<<arr[i]<<" ";
      else count++;
    }
    while(count--) cout<<0<<" ";
    cout<<endl;
  }
}