#include<iostream>
using namespace std;
int main(){
  long long n,sum=0;
  cin >>n;
  if(n==0){
    cout<<0;
    return 0;
  }
  while(n>0){
    sum+=n%10;
    n/=10;
  }
  cout<<sum;
}