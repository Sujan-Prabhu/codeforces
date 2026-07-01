#include<iostream>
using namespace std;
void arrangeNum(int n){
  int arr[n];
  int right=n-1;
  int left=0;
  int last=0;
  for(int i=0;i<n;i++){
    if(last==0){
      arr[left]=i+1;
      left++;
      last=1;
      continue;
    }
    else if(last==1){
      arr[right]=i+1;
      right--;
      last=0;
    }
  }
  for(int i=0;i<n;i++)cout<<arr[i]<<" ";
  cout<<"\n";
}
int main(){
  int t;
  cin>>t;
  int samples[t];
  for(int i=0;i<t;i++) cin>>samples[i];
  for(int i=0;i<t;i++) arrangeNum(samples[i]);
}