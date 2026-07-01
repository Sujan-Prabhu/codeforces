#include<iostream>
using namespace std;

int main(){
  int t;
  cin>>t;
  while(t--){
    int n,target,count=0;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    cin>>target;

    for(int i=0;i<n-1;i++){
      for(int j=i+1;j<n-1;j++){
        for(int k=j+1;k<n;k++){
          if(i==k or k==j or j==i) continue;
          if((arr[i]+arr[j]+arr[k])==target) count++;
        }
      }
    }
    cout<<count<<endl;
  }
}