#include<bits/stdc++.h>
using namespace std;
set<int>sub_nodes;
vector<vector<int>>edges={{1,2},{2,3},{3,4}};

void choose_one(vector<int>&values,vector<int> testcase){
  for(int i=0;i<values.size();i++){
    if(sub_nodes.count(i+1)){
      values[i]+=testcase[2];
    }
  }
}
void choose_two(vector<int>&values,vector<int> testcase){
  for(int i=0;i<values.size();i++){
    if(!sub_nodes.count(i+1)){
      values[i]+=testcase[2];
    }
  }
}
int main(){
  int N=5;
  vector<int>values={10, 20, 30, 40};
  int queries;
  cin>>queries;
  vector<int> testcase(3);
  while(queries--){
    for(int i=0;i<3;i++) cin>>testcase[i];
    sub_nodes.insert(testcase[1]);
    for(int i=0;i<edges.size();i++){
      if(edges[i][0]==testcase[1] || sub_nodes.count(edges[i][0]))sub_nodes.insert(edges[i][1]);
    }
    if(testcase[0]==1) choose_one(values,testcase);
    else if(testcase[0]==2) choose_two(values,testcase);
    sub_nodes.clear();
    cout<<"current values : ";
    for(int i=0;i<values.size();i++) cout<<values[i]<<" ";
    cout<<endl;
    }
    for(int i=0;i<values.size();i++) cout<<values[i]<<" ";
}