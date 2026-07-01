#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,ma,min,avg;
  long long sum=0;
  cin>>n;
  vector<int>arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];

  for(int i=0;i<n;i++){
    sum+=arr[i];
  }
  avg=sum/n;
  ma=*max_element(arr.begin(),arr.end());
  min=*min_element(arr.begin(),arr.end());
  cout<<sum<<" "<<ma<<" "<<min<<" "<<avg;
}