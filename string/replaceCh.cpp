#include<iostream>
using namespace std;
int main(){
  string s;
  char target,replace;
  cin>>s>>target>>replace;
  for(int i=0;i<s.length();i++){
    if(s[i]==target){
      s[i]=replace;
    }
  }
  cout<<s;
}