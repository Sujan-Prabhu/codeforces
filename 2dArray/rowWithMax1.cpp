#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n,m,index=-1,max=0,count;
  cin>>n>>m;
  vector<vector<int>>arr(n,vector<int>(m));
  for(int i=0;i<n;i++)
    for(int j=0;j<m;j++) cin>>arr[i][j];

  for(int i=0;i<n;i++){ 
    count=0;
    for(int j=0;j<m;j++){ 
     if(arr[i][j]==1) count++;
    }
    if(max<count){
      max=count;
      index=i;
    }
  }
  cout<<index;
}