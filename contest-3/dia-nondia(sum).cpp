#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  long long diagonalSum=0,non_diagonalSum=0;
  cin>>n;
  vector<vector<int>> arr(n,vector<int>(n));
  for(int i=0;i<n;i++)
    for(int j=0;j<n;j++) cin>>arr[i][j];
  
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      if(i==j or j==n-i-1) diagonalSum+=arr[i][j];
      else non_diagonalSum+=arr[i][j];
    }
  }
  cout<<diagonalSum<<' '<<non_diagonalSum;

  }
    