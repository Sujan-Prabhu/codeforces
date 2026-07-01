#include<bits/stdc++.h>
using namespace std;
long long prime_count(int n, vector<long long>&prime_num){
  long long count=0;
  for(auto num:prime_num){
    if (num*num>n) break;
    else if(n%num==0) count++;
    while(n%num==0){
      n/=num;
    }
  }
  if(n>1) count++;
  return count;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long n,m;
  cin>>n;
  vector<bool>is_prime(5000001,true);
  vector<long long>prime_num;
  is_prime[0]=is_prime[1]=false;
  for(long long i=2;i*i<is_prime.size();i++) for(long long j=i*i;j<=is_prime.size();j+=i) if(is_prime[i]) is_prime[j]=false;

  for(long long i=2;i<=is_prime.size();i++){
    if(is_prime[i]) prime_num.push_back(i);
  }
  m=n;
  long long count=0,result;
  while (m>1)
  {
    result=prime_count(m,prime_num);
    if( result ==2 ) count++;
    m--;
  }
  cout<<count;
}