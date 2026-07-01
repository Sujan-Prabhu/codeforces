#include<iostream>
#include<climits>
using namespace std;

int main(){
  int n,position=0;
  cin>>n;
  int a[n];
  for(int i=0;i<n;i++) cin>>a[i];
  int min=INT_MAX;
  for(int i=0;i<n;i++){
    if(min>a[i]){
      min=a[i];
      position=i+1;
    }
  }
  cout<<min<<" "<<position;
}