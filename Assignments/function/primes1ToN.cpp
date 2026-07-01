#include<bits/stdc++.h>
using namespace std;
void prime(int n){
  if(n==1){
    cout<<"";
    return;
  }
  for(int i=2;i<=n;i++){
    int count=0;
    for(int j=1;j<=i;j++){
      if(i%j==0) count++;
    }
    if(count==2) cout<<i<<" ";
  }
}
int main(){
  int n;
  cin>>n;
  prime(n);
}