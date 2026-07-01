#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,k,count=0;
  cin>>n>>k;
  string str;
  cin>>str;
  set<char>vowels={'a','e','i','o','u'};
  for(int i=0;i<k;i++){
    if(vowels.count(tolower(str[i])))count++;
  }
  cout<<count<<" ";
  int left=0;
  for(int right=k;right<n;right++){
    if(vowels.count(tolower(str[right]))) count++;
    if(vowels.count(tolower(str[left]))) count--;
    left++;
    cout<<count<<" ";
  }
}