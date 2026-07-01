#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n;
  cin>>n;
  int i=1;
  while(i*i<=n){
    if(n%i==0){
      cout<<i<<" ";
    }
    i++;
  }
  i--;
  while(i>=1){
    if(n%i==0 and i!=n/i){
      cout<<n/i<<" ";
    }
    i--;
  }
}