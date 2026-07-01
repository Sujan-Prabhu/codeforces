#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,a,b;
  cin>>n;
  while(n--){
    cin>>a>>b;
    cout<<(b*(b+1)-a*(a-1))/2<<endl;
  }
}