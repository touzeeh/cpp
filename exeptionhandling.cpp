#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<" enter a and b"<<endl;
    cin>>a>>b;
    try
    {
    if( b==0)
    { throw b;
        cout<< "result"<<a/b;

    }}
    catch(int x){
        cout<<" cant be divided by zero"<<endl;
    }
    return 0;
};