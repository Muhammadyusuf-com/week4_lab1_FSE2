#include <iostream>
using namespace std;
int main() {
    cout<<"Enter 2 integers: "<<endl;
    int a,b;
    cin>>a>>b;
    if (a%b==0) {
        cout<<"Yes, divisible"<<endl;
    }
    else {
        cout<<"No, not divisible"<<endl;
    }
}