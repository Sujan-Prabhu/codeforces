#include<bits/stdc++.h>
using namespace std;
string prime(int n){
  int count=0;
  for(int i=1;i<=n;i++){
    if(n%i==0) count++;
  }
  if(count==2) return "Prime";
  return "Not Prime";
}
int main(){
  int n;
  cin>>n;
  string result=prime(n);
  cout<<result;
}
