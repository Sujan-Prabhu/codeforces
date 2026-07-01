#include<bits/stdc++.h>
using namespace std;
int main(){
  int q,x,num;
  cin>>q;
  map<int,int>multiset;
  while(q--){
    cin>>x;
    switch (x)
    {
    case 1:
      cin>>num;
      multiset[num]++;
      break;
    case 2:
      cin>>num;
      multiset.erase(num);
      break;
    case 3:
      cout<<multiset.size()<<endl;
      break;
    case 4:
      cin>>num;
      if(multiset.count(num)) cout<<"YES";
      else cout<<"NO";
      cout<<endl;
      break;
    }
  }
}