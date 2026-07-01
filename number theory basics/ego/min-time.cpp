#include<bits/stdc++.h>
using namespace std;
long long minimumServiceTime(int N,vector<int>&technicians,int M,int time){
  int total_vechicles=0;
  for(int i=0;i<N;i++){
    int num_of_car=sqrt((double)time/technicians[i]);
    total_vechicles+=num_of_car;
  }
  return total_vechicles;
}
int main(){
  int N=3,M=10;
  vector<int>technicians={4,2,1};
  int max=*max_element(technicians.begin(),technicians.end()),low=0,high=max*M*M;
  int mid,result,Ans=INT_MAX;
  while (high>=low)
  {
    mid=(high+low)/2;
    result=minimumServiceTime(N,technicians,M,mid);
    if(result>M){ 
      high=mid-1;
      Ans=min(Ans,mid);
    }
    else {
      low=mid+1;
    }    
  }
  cout<<Ans;
}