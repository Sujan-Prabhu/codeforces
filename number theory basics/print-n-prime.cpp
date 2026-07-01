#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  vector<int>divisors(n+1,0);
  for(int i=1;i<=divisors.size();i++){
    for(int j=i;j<=divisors.size();j=j+i){
      divisors[j]++;
    }
  }
  int count=0;
  for(int i=1;i<=n;i++){
    if(divisors[i]==2){ 
      cout<<i<<" ";
      count++;
    }
  }
  cout<<endl<<count;
}