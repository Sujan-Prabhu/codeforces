#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,left,right;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++)cin>>arr[i];
  left=0;
  right=n-1;
  while(left<right){
    if(arr[left]==1 and arr[right]==0){ 
      swap(arr[left],arr[right]);
      left++;
      right--;
    }
    if(arr[left]==0) left++;
    if(arr[right]==1) right--;
  }
  for(int i=0;i<n;i++)cout<<arr[i]<<" ";
}