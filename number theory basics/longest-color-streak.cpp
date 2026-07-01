#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  int maxlen=0,left=0;
  char nxt;
  for(int right=0;right<n-1;right++){
    if(arr[right+1]==arr[right]) continue;
    else{
      maxlen=max(maxlen,right-left+1);
      left=right+1;
    }     
  }
  // while(left<n){
  //   int right=left;
  //   while(right+1<n and arr[right]==arr[right+1]) right++;
  //   maxlen=max(maxlen,right-left+1);
  //   left=right+1;
  // }
  cout<<maxlen;
}