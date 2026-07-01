#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n,m,k,num,count=0;
  cin>>n>>m>>k;
  vector<long long>arr(n);
  set<long long>good_num;
  map<long long, long long>freq;
  for(int i=0;i<n;i++) cin>>arr[i];
  for(int i=0;i<m;i++){
    cin>>num;
    good_num.insert(num);
  }
  
  for(int i=0;i<k;i++){
    num=arr[i];
    if(good_num.count(num)) count++;
  }
  cout<<count<<" ";
  int left=0;
  for(int right=k;right<n;right++){
    num=arr[left];
    if(good_num.count(num)) count--;
    left++;
    num=arr[right];
    if(good_num.count(num)) count++;
    cout<<count<<" ";
  }
}