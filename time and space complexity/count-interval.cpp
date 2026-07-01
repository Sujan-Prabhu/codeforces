#include<bits/stdc++.h>
using namespace std;
int main(){
  long long count,t,left,right,ans;
  cin>>count;
  while(count--){
    cin>>t>>left>>right;
    if(left>right)ans=0;
    else if(t==1) ans=right-left-1;
    else if(t==2 or t==3) ans=right-left;
    else ans=right-left+1;
    cout<<max(0LL,ans)<<endl;
  }
}