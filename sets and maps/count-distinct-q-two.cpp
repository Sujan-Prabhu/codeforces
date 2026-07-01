#include<bits/stdc++.h>
using namespace std;

void remove_occurence(map<int,int>&multiset,int num){
  if(multiset.count(num)){
    multiset[num]--;
    if(multiset.at(num)<=0){
      multiset.erase(num);
    }
  }
  
}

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
      remove_occurence(multiset,num);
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