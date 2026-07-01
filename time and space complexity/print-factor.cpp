#include<bits/stdc++.h>
using namespace std;

bool isprime(long long n){
  if(n<2) return false;
  if(n==2) return true;
  if(n%2==0) return false;

  for(long long i=3;i*i<=n;i+=2){
    if(n%i==0) return false;
  }
  return true;
}

int main(){
  long long n;
  cin>>n;
  if(isprime(n)){
    cout<<1<<" "<<n;
    return 0;
  }

  vector<long long>factors;
  for(long long i=1;i*i<=n;i++){
    if(n%i==0){
      factors.push_back(i);
      if(i!=n/i) factors.push_back(n/i);
    }
  }
  sort(factors.begin(),factors.end());
  for(long long i:factors) cout<<i<<" ";
}