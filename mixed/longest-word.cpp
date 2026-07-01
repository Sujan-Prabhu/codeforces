#include<bits/stdc++.h>
using namespace std;
int main(){
  string str;
  int count=0,maxlen=0;
  getline(cin,str);
  for(int i=0;i<str.length();i++){
    if(str[i]!=' ') {
      count++;
    }
    if(str[i]==' ' or i==str.length()-1){
      if(count>maxlen){
        maxlen=count;
      }
      count=0;
    }
  }
  cout<<maxlen;
}