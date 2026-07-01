#include<iostream>
using namespace std;

int main(){
  int t;
  cin>>t;
  while(t--){
    int n,pair=0,target;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    cin>>target;
    for(int i=0;i<n;i++){
      for(int j=0;j<n;j++){
        if(arr[i]+arr[j]==target and i!=j) pair++;
      }
    }
    cout<<(pair/=2)<<endl;
  }
}