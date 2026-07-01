#include<bits/stdc++.h>
using namespace std;
void print_prime_factors(long long n,vector<long long>& prime_num){
  int m=n,count,num;
  for(auto num:prime_num){
    if(num*num>m) break;
    count=0;
    while(m%num==0){
      count++;
      m/=num;
    }
    if(count!=0) cout<<num<<"^"<<count<<" ";
  }
  if(m>1) cout<<m<<"^"<<1;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long n,q,ind=0;
  vector<bool>is_prime(1000000+1,true);
  vector<long long>prime_num;

  is_prime[0]=is_prime[1]=false;

  for(long long i=2;i<=1000000;i++) for(long long j=i*i;j<=1000000;j+=i) if(is_prime[i]) is_prime[j]=false;

  for(long long i=0;i<=1000000;i++){
    if(is_prime[i]) prime_num.push_back(i);
  }

  cin>>q;
  while(q--){
    cin>>n;
    print_prime_factors(n,prime_num);
    cout<<"\n";
  }
}