#include<iostream>
using namespace std;

int main(){
  long long i,j,result=0;
  cin >> i;
  j=i;
  if(i==0){
    cout<<"YES";
    return 0;
  }
  while(i>0){
    result=result*10+i%10;    
    i/=10;
  }
  if(j==result)cout<<"YES";
  else cout<<"NO";
}
