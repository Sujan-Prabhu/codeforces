#include<iostream>
using namespace std;
int main(){
  int x,n;
  cin>>x>>n;
  if(n==0)cout<<1;
  long long result=1;
  for(int i=1;i<=n;i++){
    result*=x;
  }
  cout <<result;
}