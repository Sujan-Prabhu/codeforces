#include<bits/stdc++.h>
using namespace std;

int main(){
  long long n,k,count;
  int length=0;
  cin>>n>>k;
  string str;
  cin>>str;
  map<char,long long>feq;
  int left=0;
  char left_ch,right_ch;
  for(int right=0;right<n;right++){
    right_ch=str[right];
    feq[right_ch]++;
    while(feq.size()>k){
      left_ch=str[left];
      feq[left_ch]--;
      if(feq[left_ch]==0) feq.erase(left_ch);
      left++;
    }
    length=max(length,right-left+1);
  }
  cout<<length;
}