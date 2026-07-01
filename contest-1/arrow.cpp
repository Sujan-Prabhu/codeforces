#include<iostream>
using namespace std;
int main(){
  int n,space=1;
  cin>>n;
  for(int i=1;i<=n;i++){
    for(int k=1;k<i;k++)cout<<" ";
    if(i==1) {
      cout<<">"<<endl;
      continue;
    }
    for(int j=1;j<=2;j++){
      cout<<">";
      if(j<2){
        for(int k=1;k<=space;k++) {
          cout<<" ";
        }
        space=space+2;
      }
    }
    // cout<<space;
    cout<<endl;
  }
  space=space-2;
  for(int i=1;i<n;i++){
    for(int k=i;k<n-1;k++)cout<<" ";
    if(i==n-1){
      cout<<">";
      return 0;
    }
    for(int j=1;j<=2;j++){
      cout<<">";
      if(j!=2){
        space=space-2;
        for(int k=1;k<=space;k++)cout<<" ";
      }
    }
    // cout<<space;
    cout<<endl;
  }

}