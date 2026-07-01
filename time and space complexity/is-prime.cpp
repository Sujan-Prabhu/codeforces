#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,i=1,count=0;
  cin>>n;
  while(i*i<=n){
    if(n%i==0){
      if(i*i==n) count+=1;
      else count+=2;
    }
    i++;
  }
  if(count==2)cout<<"YES";
  else cout<<"NO";
}
