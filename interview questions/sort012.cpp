#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,left,right,i;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++)cin>>arr[i];
  // sort(arr.begin(),arr.end());
  left=i=0;
  right=n-1;
  while(i<=right and i>=left){
    if(arr[i]==0) {
      swap(arr[left],arr[i]);
      i++,left++;
    }
    else if(arr[i]==1) i++;

    else{
      swap(arr[right],arr[i]);
      right--;
    }
  }
  
  for(int i=0;i<n;i++)cout<<arr[i]<<" ";
}