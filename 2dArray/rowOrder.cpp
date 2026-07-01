#include<iostream>
#include<vector>
using namespace std;
void print_row_Order(int n, int m,vector<vector<int>>&arr){
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cout<<arr[i][j]<<" ";
    }
  }
}
int main(){
  int n,m;
  cin>>n>>m;
  vector<vector<int>>arr(n,vector<int>(m));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cin>>arr[i][j];
    }
  }
  print_row_Order(n,m,arr);
}