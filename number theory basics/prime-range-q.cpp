#include<bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n=1000000,sum=0;
  vector<bool>divisor(n+1,true);
  vector<int>prefix(n+1);
  divisor[0]=divisor[1]=false;
  for(int i=2;i*i<=n;i++)
    if(divisor[i]){
      for(int j=i*i;j<=n;j+=i){
        divisor[j]=false;
      }
    }
  for(int i=1;i<=n;i++) prefix[i]=divisor[i]+prefix[i-1];

  int x,q,l,r;
  cin>>x>>q;
  while(q--){
    cin>>l>>r;
      cout<<prefix[r]-prefix[l-1]<<"\n";
  }
}