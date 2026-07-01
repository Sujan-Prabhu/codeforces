#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,count=0;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    count=0;
    for(int j=0;j<n-i-1;j++){
      if(arr[j]>arr[j+1]){
        swap(arr[j],arr[j+1]);
        count++;
      }
    }
  
    cout<<"Pass "<<i+1<<": ";
    for(int k=0;k<n;k++)cout<<arr[k]<<" ";
    cout<<','<<" swaps = "<<count<<endl;

    if(count==0) break;
  }
}