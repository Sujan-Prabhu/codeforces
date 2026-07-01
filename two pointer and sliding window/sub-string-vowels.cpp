#include<bits/stdc++.h>
using namespace std;
bool isvowel(char s){
  if(s=='a' or s=='e' or s=='i' or s=='o' or s=='u') return true;
  return false;
}
int main(){
  string s="abcedgefik";
  int k=4,sum=0,ans=0;
  for(int i=0;i<k;i++){
    if(isvowel(s[i])) sum++;
  }
  for(int i=k;i<s.length();i++){
    if(isvowel(s[i-k]) and !(isvowel(s[i]))) sum--;
    else if(!(isvowel(s[i-k])) and isvowel(s[i])) sum++;
    ans=max(ans,sum);
  }
  cout<<ans;
}