#include<iostream>
using namespace std;
int main(){
  int n,right,left;
  cin>>n;
  right=n/2;
  left=right-1;
  int arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n/2;i++){
    cout<<arr[left]<<" ";
    cout<<arr[right]<<" ";
    left--;
    right++;
  }
}