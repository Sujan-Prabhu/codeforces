#include<bits/stdc++.h>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n=1000000;
  vector<int> count_of_prime(n+1,0);
  vector<bool> is_prime(n+1,true);
  is_prime[0]=is_prime[1]=false;
  for(int i=1;i<=n;i++){
    for(int j=i;j<=n;j+=i){
       count_of_prime[j]++;
       if(count_of_prime[j]>2) is_prime[j]=false;
      }
  }
  int q,x,count;
  cin>>q;
  while(q--){
    cin>>x;
    count=count_of_prime[x];
    if(is_prime[count]) cout<<"YES";
    else cout<<"NO";
    cout<<"\n";
  }
}