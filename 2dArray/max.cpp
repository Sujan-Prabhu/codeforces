#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n,m,max=0;
  cin>>n>>m;
  vector<vector<int>>arr(n,vector<int>(m));
  for(int i=0;i<n;i++)
    for(int j=0;j<m;j++){
      cin>>arr[i][j];
    }
    
  for(int i=0;i<n;i++)
    for(int j=0;j<m;j++){
      if(max<arr[i][j])
        max=arr[i][j];
    }

  cout<<max;
}