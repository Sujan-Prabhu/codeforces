#include<iostream>
using namespace std;
void altSwap(){
  int t;
  cin>>t;
  int arr[t];
  for(int i=0;i<t;i++) cin>>arr[i];
  for(int i=1;i<t;i=i+2) swap(arr[i],arr[i-1]);
  for(int i=0;i<t;i++) cout<<arr[i]<<" ";
  cout<<"\n";
}
int main(){
  int t;
  cin>>t;
  for(int i=0;i<t;i++) altSwap();
}