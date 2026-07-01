#include<iostream>
using namespace std;
int main(){
  int n;
  cin>>n;
  for(int i=1;i<=n;i++){
    for(int j=i;j<=n-1;j++){
      cout<<" ";
    }
    for(int k=1;k<=i;k++){
      if(i==1 or i==n or k==1 or k==i) cout<<"*";
      else cout<<" ";
      if(k!=i) cout<<" ";
    }
    cout<<"\n";
  }
}