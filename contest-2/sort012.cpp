#include<iostream>
using namespace std;
void print(int i, int n){
  for(int j=0;j<n;j++) cout<<i<<" ";
}
int main(){
  int n,count0=0,count1=0,count2=0;
  cin >>n;
  int arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++){
    if(arr[i]==2)count2++;
    else if(arr[i]==1)count1++;
    else count0++;
  }
  for(int i=2;i>=0;i--){
    if(i==2) print(i,count2);
    else if(i==1) print(i,count1);
    else print(i,count0);
  }
}