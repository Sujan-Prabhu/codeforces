#include<iostream>
using namespace std;
void missingNum(){
  int n,count;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<n;i++){
    count=0;
    for(int j=0;j<n;j++) {
      if(arr[i]==arr[j]) count++;
    }
    if(count==1){
      cout<<arr[i]<<endl;
      break;
    }
  }
}
int main(){
  int t;
  cin>>t;
  for(int i=0;i<t;i++) missingNum();
}