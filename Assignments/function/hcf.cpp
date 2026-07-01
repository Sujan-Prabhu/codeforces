#include<bits/stdc++.h>
using namespace std;
// void hcf(int n, int m){
//   if(m==0){
//     cout<<n;
//     return;
//   }
//   if(n==0){
//     cout<<m;
//     return;
//   }
 
//   int min_val=min(n,m);
//   for(int i=min_val;i>1;i--){
//     if(n%i==0 and m%i==0) {
//       cout<<i;
//       return;
//     }
//   }
// }
int main(){
  int a,b;
  cin>>a>>b;
  cout<<__gcd(a,b);
}