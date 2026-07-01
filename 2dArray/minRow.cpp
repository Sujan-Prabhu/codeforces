#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n,m,min;
  cin>>n>>m;
  vector<vector<int>>arr(n,vector<int>(m));
  for(int i=0;i<n;i++)
    for(int j=0;j<m;j++){
      cin>>arr[i][j];
    }
  
  for(int i=0;i<n;i++){
    min=arr[i][0];
    for(int j=0;j<m;j++){
      if(arr[i][j]<min) min=arr[i][j];
    }
    cout<<min<<" ";
  }
}