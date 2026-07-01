#include<iostream>
using namespace std;
int main(){
  int n;
  cin>>n;
  for(int i=1;i<2*n;i++){
    if(i<=n){
      for(int j=1;j<=i;j++){
        cout<<"* ";
      }
      cout<<"\n";
    }
    if(i>n){
      for(int j=i-n;j<n;j++){
        cout<<"* ";
      }
      cout<<"\n";
    }

  }
}