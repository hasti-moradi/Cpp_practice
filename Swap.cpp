#include <iostream>
using namespace std;

int main() {
  
    float a,b,c;
    cout<< "enter a, b :"<<endl;
    cin>>a>>b;
    c=a;
    a=b;
    b=c;
    cout<<"a:"<<a<<", b:"<<b<<endl;
    return 0;
}