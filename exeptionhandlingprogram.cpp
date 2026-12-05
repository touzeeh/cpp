#include<iostream>
using namespace std;
int main(){
    float x,y,z,r;
    cout<<" ENTER X,Y,Z "<<endl;
    cin>>x>>y>>z;
    try {
        if( (x-y)==0) 
        throw " cant be divided by zero ";
        r = z/ (x-y);
        cout<<" result is " <<r<<endl;}
        catch (const char *msg){
            cout<<" exeption "<<msg;

        }
return 0;
    }
