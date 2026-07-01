#include<iostream>
#include<algorithm>
using namespace std;
void intersectionArr(){
  int n;
  cin>>n;
  int arrN[n];
  for(int i=0;i<n;i++) cin>>arrN[i];

  int m;
  cin>>m;
  int arrM[m];
  for(int i=0;i<m;i++) cin>>arrM[i];

  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){ 
      if(arrN[i]==arrM[j]) {
      cout<<arrN[i]<<" ";
      arrM[j]=-1;
      break;
      }
    }
  }
  cout<<endl;
}
int main(){
  int t;
  cin>>t;
  for(int i=0;i<t;i++) intersectionArr();
}