#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,i,count,prime_count=0;
  cin>>n;

  for(int k=1;k<=n;k++){
    count=0;
    i=1;
    while(i*i<=k){
      if(k%i==0){
        if(i*i==k) count++;
        else count+=2;
      }
      i++;
    }
    if(count==2)prime_count++;
  }
  cout<<prime_count;

}