#include<iostream>
using namespace std;

int main(){
  long long a,b;
  cin>>a>>b;
  if(a<2 and b<2 ){
    cout<<"Yes";
    return 0;
  }
  if(a==b)cout<<"Yes";
  else cout<<"No";
}