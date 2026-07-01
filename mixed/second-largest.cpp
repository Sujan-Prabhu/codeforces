#include<bits/stdc++.h>
using namespace std;

int main(){
  int n,max;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  if(n<=0) return 0;
  if(n==1) {
    cout<<-1;
    return 0;
  }
  sort(arr.begin(),arr.end());
  max=arr[n-1];  
  for(int j=n-2;j>=0;j--) {
    if(arr[j]!=max){
      cout<<arr[j];
      return 0;
    }
  }
  cout<<-1;
}