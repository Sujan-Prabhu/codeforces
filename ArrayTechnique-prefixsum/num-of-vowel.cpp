#include<bits/stdc++.h>
using namespace std;
int main(){
  char arr[]={'a','b','c','d','a','e','f','g','h','i','j','k','l'};
  int p[13],sum=0,i=0;

  for(char ch : arr){
    if(ch=='a' or ch=='e' or ch=='i' or ch=='o' or ch=='u') sum++;
    p[i++]=sum;
  }
  int left,right;
  cin>>left>>right;
  if(left==0) cout<<p[right];
  else{
    cout<<p[right]-p[left-1];
  }
}