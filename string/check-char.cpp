#include<iostream>
using namespace std;
int main(){
  char a;
  cin>>a;
  if(islower(a)) cout<<"Lowercase";
  if(isupper(a)) cout<<"Uppercase";
  if(isdigit(a)) cout<<"Digit";
  if(ispunct(a)) cout<<"Special";
}