#include<iostream>
using namespace std;
int main(){
  int t,n;
  cin>>t;
  while(t--){
      int sum=0;
      cin>>n;
      while(n>0){
        sum+=n%10;
        n/=10;
      }
      if(sum==7) cout<<"Thala for a reason"<<endl;
      else cout<<"Blocked for no reason"<<endl;
  }
}