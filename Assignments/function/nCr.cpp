#include<bits/stdc++.h>
using namespace std;

int factor(int n){
  if(n==0) return 1;
  int factor=1;
  for(int i=2;i<=n;i++) factor*=i;
  return factor;
}
int main(){
  int n,r;
  cin>>n>>r;
  int result=factor(n)/(factor(r)*(factor(n-r)));
  cout<<result;
}