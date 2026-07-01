#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,min,index;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n-1;i++){
    min=arr[i];
    index=i;
    for( int j=i+1;j<n;j++){ 
      if(min>arr[j]){ 
        min=arr[j];
        index=j;
      }
    }
    swap(arr[i],arr[index]);
    cout<<"Pass "<<i+1<<": ";
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    cout<<","<<" min_selected = "<<min<<endl;
  }
}