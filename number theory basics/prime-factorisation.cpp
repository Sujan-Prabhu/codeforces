#include<bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long n,m,count;
  cin>>n;
  m=n;
    for(long long i=2;i*i<=m;i++){
      count=0;
      while(m%i==0){
        count++;
        m/=i;
      }
      if(count) cout<<i<<'^'<<count<<" ";
    }
    if(m>1)cout<<m<<'^'<<1;
}