#include<iostream>
#include<string>
using namespace std;
int main(){
  string str;
  char ch=' ';
  getline(cin,str);
  size_t pos=0;
  int count=0;
  while((pos=str.find(ch,pos))!=string::npos){
    count++;
    pos++;
  }
  cout<<count+1;
}