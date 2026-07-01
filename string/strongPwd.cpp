#include<bits/stdc++.h>
using namespace std;
int main(){
  string str;
  bool countLow=false,countUpp=false,countdigit=false,countspl=false;
  cin>>str;
  if(str.length()!=10){
    cout<<"Weak";
    return 0;
  }
  for(int i=0;i<str.length();i++){
    if(islower(str[i])) countLow=true;
    if(isupper(str[i])) countUpp=true;
    if(isdigit(str[i])) countdigit=true;
    if(ispunct(str[i])) countspl=true;
  }
  if(countLow==true and countUpp==true and countdigit==true and countspl==true){  
    cout<<"Strong";}
  else
    cout<<"Weak";
}