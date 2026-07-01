#include<bits/stdc++.h>
using namespace std;
int minDeliveryTrips(int N,vector<vector<int>>&packages,int maxPackages,int maxWeight){
  int trip=0,i=0;
  int packagecounter=0,weightcounter=0;
  int prevzone=0;
  int zonecounter=0;
  if(N==0) return 0;
  while(i<N){
    packagecounter=0,weightcounter=0;
    while (i<N and (packagecounter+1<=maxPackages) and (weightcounter+packages[i][1]<=maxWeight)){
      packagecounter++;
      weightcounter+=packages[i][1];
      if(prevzone!=packages[i][0]){ 
        zonecounter++;
        prevzone=packages[i][0];
        trip++;
      }
      i++;
    }
    if(packagecounter==0) return -1;
    if(prevzone!=0){
      trip++;
      prevzone=0;
    }
  }
  return trip;

}
int main(){
  int N=5;
  vector<vector<int>>packages={
    {1,2},
    {2,3},
    {1,4},
    {3,2},
    {2,1},
  };
  int maxPackages=3,maxWeight=8;
  int result=minDeliveryTrips(N,packages,maxPackages,maxWeight);
  if(result==-1)cout<<"No valid solution"<<endl;
  else cout<<"Num of trips : "<<result; 
}