#include<bits/stdc++.h>
using namespace std;
int main(){
  vector<int> arr={1,2,3,4};
  int temp,k=1;
  for(int i=0;i<4;i++){
    temp=arr[i+k+1];
    arr[i+k+1]=arr[k];
  }
      

  for(int i=0;i<4;i++) cout<<arr[i];
}