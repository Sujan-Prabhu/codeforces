#include<bits/stdc++.h>
#include<algorithm> 
using namespace std;

int main(){
  int t;
  cin>>t;
  while(t--){
    int n,rotate;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cin>>rotate;
    std::rotate(arr.begin(),arr.begin()+rotate,arr.end());

    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    cout<<endl;
  }
}