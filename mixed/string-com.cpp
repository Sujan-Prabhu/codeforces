#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  cin.ignore();
  while(t--){
    string str;
    char ch;
    getline(cin,str);
    if(str.empty()){
      cout<<endl;
      continue;
    }
    int count;
    ch=str[0];
    for(int i=0;i<str.length();i++){
      count=1;
      ch=str[i];
      while(i+1 <str.length() and str[i+1]==ch){
        count++;
        i++;
      }
      cout<<ch;
      if(count>1){
        cout<<count;
      }
    }
    cout<<endl;
  }
}