#include<bits/stdc++.h>
using namespace std;
string str,pat,rep,ans;
// vector <string> ans;
int i,j,k,l,m,flag=0;

int checkstring(){
  i=j=k=l=m=0;
  while(str[k]!='\0'){
    if(str[i]==pat[j]){
      i++;
      j++;
      if(pat[j]=='\0'){
        flag=1;
      }
    }
    else{
      ans.push_back(str[i]);
      i++;
  }
  }
}

int main(){
  cout<<"enter str:\n";
  cin>>str;
  cout<<"enter pat:\n";
  cin>>pat;
  cout<<"enter replace:\n";
  cin>> rep;
}