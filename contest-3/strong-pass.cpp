#include<bits/stdc++.h>
using namespace std;
int main(){
  string pass;
  int count=0;
  bool num=0,upper_ch=0,lower_ch=0,spl_ch=0;
  cin>>pass;
  for(int i=0;i<pass.length();i++){
    if(isdigit(pass[i])) num=1;
    else if(islower(pass[i])) lower_ch=1;
    else if(isupper(pass[i])) upper_ch=1;
    else spl_ch=1;
  }
  count=num+upper_ch+lower_ch+spl_ch;

  if(count==4) cout<<"Strong";
  else if (count==3)cout<<"Moderate";
  else cout<<"Weak";
}