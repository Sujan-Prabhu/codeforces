#include<bits/stdc++.h>
using namespace std;
int main(){
string m,n;
int m_len=0,n_len=0;
cin>>m>>n;
while(m_len<m.length() and n_len<n.length()){ 
  cout<<m[m_len++]<<"-"<<n[n_len++]<<'-';
}
while(m_len!=m.length()){
  cout<<m[m_len++];
  if(m_len!=m.length()) cout<<'-';
}
while (n_len!=n.length()){
  cout<<n[n_len++];
  if(n_len!=n.length()) cout<<'-';
}
}