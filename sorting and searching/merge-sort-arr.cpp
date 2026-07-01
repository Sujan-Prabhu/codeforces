#include<bits/stdc++.h>
using namespace std;

int main(){
  int n,m,k=0;
  cin>>n>>m;
  vector<int>arr1(n),arr2(m),arr3(m+n);

  for(int i=0;i<n;i++) cin>>arr1[i];
  for(int i=0;i<m;i++) cin>>arr2[i];
  int i=0,j=0;
  while(i<n and j<m){
    if(arr1[i]>arr2[j]){
      arr3[k]=arr2[j];
      j++;
    }
    else{
      arr3[k]=arr1[i];
      i++;
    }
    k++;
  }
  while(i<n){
    arr3[k]=arr1[i];
    i++;
    k++;
  }
  while(j<m){
    arr3[k]=arr2[j];
    j++;
    k++;
  }

  for(int i=0;i<m+n;i++) cout<<arr3[i]<<" ";
}