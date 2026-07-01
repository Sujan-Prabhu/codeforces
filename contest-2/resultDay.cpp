#include<iostream>
using namespace std;

int main(){
  int n,pass=0,fail=0,passMarks;
  cin>>n;
  int marks[n];
  for(int i=0;i<n;i++) cin>>marks[i];
  cin>>passMarks;
  for(int i=0;i<n;i++) {
    if(marks[i]>=passMarks) pass++;
    else fail++;
  }
  cout<<"Pass: "<<pass<<endl;
  cout<<"Fail: "<<fail;
}