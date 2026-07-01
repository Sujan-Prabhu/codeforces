#include<bits/stdc++.h>
using namespace std;
long long compare_factor(long long x){
  int i=1,j=x,count=0;
  for(int i=1;(long long)i*i<=x;i++){
    if(x%i==0){
      if(x==(long long)i*i) count++;
      else count+=2;
    }
  }
  return count;
}
int main(){
  long long a,b;
  cin>>a>>b;
  long long  counta=compare_factor(a);
  long long  countb=compare_factor(b);
  if(counta>countb) cout<<'A';
  else if(countb>counta) cout<<"B";
  else cout<<"DRAW";
}