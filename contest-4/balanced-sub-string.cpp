#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,q,sum=0;
  cin>>n>>q;
  string str;
  cin>>str;
  vector<int>prefix(n);
  set<char>seen={'a','e','i','o','u'};
  for(int i=0;i<n;i++){
    if(seen.count(tolower(str[i]))) sum++;
    prefix[i]=sum;
  }
  int right,left;
  while(q--){
    cin>>left>>right;
    left--,right--;
    if(left==0){
      if((right-left+1)==2*prefix[right]) cout<<"YES";
      else cout<<"NO";
    }
    else{
      if((right-left+1)==2*(prefix[right]-prefix[left-1])) cout<<"YES";
      else cout<<"NO";
    }
    cout<<endl;
  }
}