#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,i=1,count=0;
  cin>>n;
  while(pow(i,2)<=n){
    if(n%i==0){
      if(i*i==n) count+=1;
      else count+=2;
    }
    i++;
  }
  cout<<count;
}