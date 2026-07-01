#include<iostream>
using namespace std;

void sort(){
  int n,count0=0,count1=0;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++){
    if(arr[i]==0) count0++;
    else count1++;
  }
  for(int i=0;i<count0;i++) cout<<"0"<<" ";
  for(int i=0;i<count1;i++) cout<<"1"<<" ";
}
int main(){
  int t;
  cin>>t;
  for(int i=1;i<=t;i++) {
    sort();
    cout<<"\n";
  }
}