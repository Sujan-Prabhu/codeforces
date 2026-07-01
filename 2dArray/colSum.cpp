#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n,m,sum;
  cin>>n>>m;
  vector<vector<int>>arr(n,vector<int>(m));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cin>>arr[i][j];
    }
  }

   for(int i=0;i<m;i++){
    sum=0;
    for(int j=0;j<n;j++){
      sum+=arr[j][i];
    }
    cout<<sum<<" ";
  }
}