#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  long long arr[n],sum;
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    for(int j=i;j<n;j++){
      sum=0;
      for(int k=i;k<=j;k++) sum+=arr[k];
      cout<<sum<<endl;
    }
  }
}