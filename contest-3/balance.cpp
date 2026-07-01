#include<bits/stdc++.h>
using namespace std;
int main(){
  string str;
  cin>>str;
  int arr[]={0,0};
  for(int i=0;i<str.length();i++){
    if(str[i]=='a')arr[0]++;
    else arr[1]++;
  }
  if(arr[0]==arr[1])cout<<"YES";
  else cout<<"NO";
}