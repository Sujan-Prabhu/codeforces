#include<iostream>
using namespace std;
int main(){
  int n;
  cin>>n;
  for(int i=1;i<2*n;i++){
    if(i<=n){
      for(int j=1;j<=i;j++){
        if(i==1 or j==1 or j==i or i==2*n-1)cout<<"* ";
        else cout<<" ";

      }
      cout<<"\n";
    }
    if(i>n){
      for(int j=i-n;j<n;j++){
        if(j==i-n or j==n-1)cout<<"* ";
        else cout<<" ";
      }
      cout<<"\n";
    }

  }
}