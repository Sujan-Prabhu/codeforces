#include<bits/stdc++.h>
using namespace std;
int main(){
  long long N=1000000;
  vector<int>divisors(N+1,0);
  for(int i=1;i<=N;i++){
    for(int j=i;j<=N;j+=i) divisors[j]++;
  }
  int q,n;
  cin>>q;
  while(q--){
    cin>>n;
    cout<<divisors[n];
  }
}