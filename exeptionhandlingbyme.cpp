#include<iostream>
using namespace std;
int main (){
    int a,b;
    cout<<" enter two numbers "<<endl;
        cin>>a>>b;
    try 
    {   if( b==0)
        throw b; {
        cout<<" RESULT IS "<< a/b<<endl;
    }}
    catch( int x ){
        cout<<" cant be divided by zero"<<endl;
    }
    return 0;
}