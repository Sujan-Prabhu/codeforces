#include<bits/stdc++.h>
using namespace std;

int main(){
  int n;
  bool check;
  string str;
  cin>>n>>str;

  for(int i=0;i<n;i++){
    for(int j=i;j<n;j++){
      int start=i;
      int end=j;
      check=true;
      while(start<=end){
        if(str[start]!=str[end]){ 
          check=false;
          break;
        }
        else{
          start++;
          end--;
        }
      }
      if(check) {
        for(int a=i;a<=j;a++) cout<<str[a];
        cout<<endl;
      }
    }
  }

  return 0;
}