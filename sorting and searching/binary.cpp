#include<iostream>
using namespace std;
int main(){
  int n,low,high,mid,target;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  cin>>target;
  high=n-1;
  low=0;
  while(high>=low){
    mid=(high+low)/2;
    if(arr[mid]==target){
      cout<<"YES";
      return 0;
    }
    if(target>arr[mid]) low=mid+1;
    else high=mid-1;
  }
  cout<<"NO";
}