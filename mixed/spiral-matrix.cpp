#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,m,top,bottom,right,left;
  cin>>n>>m;
  int arr[n][m];
  for(int i=0;i<n;i++)
   for(int j=0;j<m;j++) cin>>arr[i][j];

  if(m==1){
    for(int i=0;i<n;i++){
      cout<<arr[i][0]<<" ";
    }
    return 0;
  }
  if(n==1){
    for(int i=0;i<m;i++){
      cout<<arr[0][i]<<" ";
    }
    return 0;
  }

  top=0,bottom=n-1,left=0,right=m-1;
  while(bottom>=top and right>=left){

    for(int i=left;i<=right;i++){
      cout<<arr[top][i]<<" ";
    }
    top++;


    for(int i=top;i<=bottom;i++){
      cout<<arr[i][right]<<" ";
    }
    right--;

    for(int i=right;i>=left;i--){
      if(bottom>=top)
      cout<<arr[bottom][i]<<" ";
    }
    bottom--;

    for(int i=bottom;i>=top;i--){
      if(right>=left)
      cout<<arr[i][left]<<" ";
    }
    left++;
  }
}