#include<bits/stdc++.h>
using namespace std;
int main(){
  long long n;
  int length=INT_MIN;
  cin>>n;
  string str;
  cin>>str;
  map<char,int>seen;
  int left=0;
  for(int right=0;right<n;right++){
    if(seen.count(str[right])){
      left=max(left,seen[str[right]]+1);
    }

    seen[str[right]]=right;
    length=max(length,right-left+1);
  }
  cout<<length;
}