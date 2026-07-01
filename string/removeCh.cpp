#include<bits/stdc++.h>
using namespace std;
int main(){
  string s;
  char ch;
  cin>>s>>ch;
  s.erase(remove(s.begin(),s.end(),ch),s.end());
  cout<<s;
}