#include<iostream>
using namespace std;
int main(){
  long long n,rem,count=0;
  cin>>n;
  if(n==0){
    cout<<1;
    return 0;
  }
  while(n>0){
    if(n%10==0) count++;
    n/=10;
  }
  cout<<count;
}