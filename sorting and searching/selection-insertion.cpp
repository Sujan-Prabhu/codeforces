#include<bits/stdc++.h>
using namespace std;

int selection(vector<int>& arr,int n){

  int min,index,totalswap=0;

  for(int i=0;i<n-1;i++){
    min=arr[i];
    index=i;
    for(int j=i+1;j<n;j++){
      if(arr[j]<min){
        min=arr[j];
        index=j;
      }
    }
    if(index!=i){ 
      swap(arr[i],arr[index]);
      totalswap++;
    }
  }
  return totalswap;
}

int insertion(vector<int>& arr, int n){
  int shift,j,temp,totalshift=0;
  for(int i=1;i<n;i++){
    temp=arr[i];
    j=i-1;
    while(j>=0 and arr[j]>temp){
      arr[j+1]=arr[j];
      totalshift++;
      j--;
    }
    arr[j+1]=temp;
  }
  return totalshift;
}

int main(){
  int t,n;
  cin>>t;
  while(t--){
    cin>>n;
    vector<int>arr1(n);
    vector<int>arr2(n);
    for(int i=0;i<n;i++) cin>>arr1[i];
    for(int i=0;i<n;i++) arr2[i]=arr1[i];

    int totalswap=selection(arr1,n);
    int totalshift=insertion(arr2,n);
    
    if(totalswap>totalshift) cout<<"Insertion Sort"<<endl;
    else if(totalshift>totalswap)cout<<"Selection Sort"<<endl;
    else cout<<"Tie"<<endl;
  }
}