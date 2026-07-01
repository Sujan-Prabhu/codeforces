#include<iostream>
#include<string>
using namespace std;
bool checkPalindrome(string str){
  int strlen=str.length();
  for(int i=0;i<strlen/2;i++){
    if(str[i]!=str[strlen-i-1]) return 0;
  }
  return 1;
}
int main(){
  string s;
  cin>>s;
  int strlen=s.length();
  if(strlen==1) {
    cout<<(s[0] =='?' ? 'a':s[0]);
    return 0;
  }
  if(strlen%2==1 and s[strlen/2]=='?') s[strlen/2]='a';
  for(int i=0;i<strlen/2;i++){
    // if(s[i]!=s[strlen-1] and s[strlen-i-1]!='?') return -1;
    char &left=s[i];
    char &right=s[strlen-1-i];
    if(left!=right and left=='?') left=right;
    else if(left!=right and right=='?') right=left;
    else if(left=='?' and right=='?') left=right='a';
  }
  if(checkPalindrome(s)) cout<<s;
  else cout<< -1;
}