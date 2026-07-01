#include<bits/stdc++.h>
using namespace std;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int q,x;
  cin>>q;
  int n=1000000;
  vector<bool>divisor(n+1,true);
  divisor[0]=divisor[1]=false;
  for(int i=2;i*i<=n;i++){
    if(divisor[i]) for(int j=i*i;j<=n;j+=i){
      divisor[j]=false;
    }
  }
  while (q--)   
  {
    cin>>x;
    if(divisor[x]) cout<<"YES";
    else cout<<"NO";
    cout<<"\n";
  }
}