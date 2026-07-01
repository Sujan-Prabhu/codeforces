#include<iostream>
using namespace std;
int main(){
  int n,pos =0,neg=0,even=0,odd=0;
  cin>>n;
  int a[n];
  for(int i=0;i<n;i++){
    cin >>a[i];
  }

  for(int i=0;i<n;i++){
    if(a[i]>0) pos++;
    if(a[i]<0) neg++;
    if(a[i]%2==0) even++;
    if(a[i]%2!=0) odd++;
  }
  cout<<pos<<endl;
  cout<<neg<<endl;
  cout<<even<<endl;
  cout<<odd;

}