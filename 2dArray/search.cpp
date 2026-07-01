#include<iostream>
#include<vector>
using namespace std;
void search(int n,int m,vector<vector<int>>&arr){

}
int main(){
  int n,m,target;
  cin>>n>>m>>target;
  vector<vector<int>>arr(n,vector<int>(m));
  for(int i=0;i<n;i++)
    for(int j=0;j<m;j++)
      cin>>arr[i][j];
  
  for(int i=0;i<n;i++)
    for(int j=0;j<m;j++){
      if(arr[i][j]==target){
        cout<<"true";
        return 0;
      }
    }
  cout<<"false";
  
}