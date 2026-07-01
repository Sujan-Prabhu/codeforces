#include<iostream>
#include<climits>
using namespace std;

int main(){
  int n,position=0;
  cin>>n;
  int a[n];
  for(int i=0;i<n;i++) cin>>a[i];
  int max=INT_MIN;
  for(int i=0;i<n;i++){
    if(max<a[i]){
      max=a[i];
      position=i+1;
    }
  }
  cout<<max<<" "<<position;
}