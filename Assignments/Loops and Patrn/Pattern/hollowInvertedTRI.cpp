#include<iostream>
using namespace std;
int main(){
  int n;
  cin>>n;
  for(int i=n;i>0;i--){
    for(int j=i;j<n;j++){
      cout<<" ";
    }
    for(int k=i;k>=1;k--){
      if(i==1 or i==n or k==1 or k==i) cout<<"*";
      else cout<<" ";
      if(k!=1) cout<<" ";
    }
    cout<<"\n";
    
  }
  
}