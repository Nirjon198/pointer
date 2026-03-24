#include <iostream>
using namespace std;
int main(){
    int a=5;
    int *p=&a; //stores the address of a
    
    cout<<p<<endl;//displaying address of a
    cout<<*p<<endl; //dereferencing value of a
    cout<<&p<<endl; //displaying the address of pointer p which store the value of a 
    *p=9;           //change the value of a through derefencing 
    cout<<a<<endl;
    cout<<&a<<endl; //we can also find the address of variable a like this
    int b=10;
    p=&b;
    cout<<"change the pointer toward b="<<p<<endl;
    cout<<*p<<endl;
}