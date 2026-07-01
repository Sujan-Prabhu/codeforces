#include<iostream>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    if(x<y)
    {
        cout <<"Min = "<<x<<endl;
        cout <<"Max = "<<y;
    }
    else{
        cout <<"Min = "<<y<<endl;
        cout <<"Max = "<<x;    
    }

    return 0;
}