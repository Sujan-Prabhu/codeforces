#include<iostream>
using namespace std;
int main(){
  int n,mintime,id;
  cin>>n;
  int time[n];
  for(int i=0;i<n;i++) cin>>time[i];
  mintime=time[0];
  for(int i=0;i<n;i++){
    // cin>>time[i];
    if(time[i]<=mintime){
      mintime=time[i];
      id=i+1;
    }
  }
  cout<<id;

}