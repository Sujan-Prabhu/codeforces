#include<bits/stdc++.h>
using namespace std;
long long countZero(int n){
  int count=0;
  if(n==0){
    return count+=1;
  }
  while(n>0){
    if(n%10==0) count++;
    n/=10;
  }
  return count;
}
int main(){
  long long n;
  cin>>n;
  int result=countZero(n);
  cout<<result;
}