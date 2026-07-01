#include<bits/stdc++.h>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  long long n,m,count=0;
  cin>>n;
  m=n;

  for(long long i=2;i*i<=n;i++){
    if(m%i==0) count++;
    while(m%i==0) m/=i;
  }
  if(m>1) count++;
  cout<<count;
}