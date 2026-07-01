#include<iostream>
using namespace std;
int main(){
    int x,y,z;
    cin >>x>>y>>z;
    if(x>y && x>z){
        if(y>z){
            cout<<"Min = "<<z<<endl;
            cout<<"Max = "<<x;
        }
        else{
            cout<<"Min = "<<y<<endl;
            cout<<"Max = "<<x;
        }
    }
    else if(y>z){
        if(z>x){
            cout<<"Min = "<<x<<endl;
            cout<<"Max = "<<y;
        }
        else{
            cout<<"Min = "<<z<<endl;
            cout<<"Max = "<<y; 
        }
    }
    else{
        if(y>x){
            cout<<"Min = "<<x<<endl;
            cout<<"Max = "<<z;
        }
        else{
            cout<<"Min = "<<y<<endl;
            cout<<"Max = "<<z;  
        }
    }
    return 0;
}