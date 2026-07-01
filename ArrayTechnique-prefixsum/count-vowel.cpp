#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  string str;
  char ch;
  cin>>str;
  long long prefix[n],sum=0;
  for(int i=0;i<n;i++){
    ch=str[i];
    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
      sum++;
      prefix[i]=sum;
      break;
    default: prefix[i]=sum;
      break;
    }
  }
  int query,left,right;
  cin>>query;
  while(query--){
    cin>>left>>right;
    left--,right--;
    if(left==0) cout<<prefix[right]<<endl;
    else cout<<prefix[right]-prefix[left-1]<<endl;
  }
}