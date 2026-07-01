#include<iostream>
using namespace std;
void print(int n){
  int flag=0;

  for(int i=1;i<=n;i++){
      if(n%i==0 and (i%10==2 or i%10==7)){
        cout<<i<<" ";
        flag=1;
      }
  }
  if(flag==0) cout<<-1;
}
int main(){
  int n;
  cin>>n;
  print(n);
}