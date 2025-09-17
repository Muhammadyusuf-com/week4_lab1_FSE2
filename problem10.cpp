#include <iostream>
using namespace std;
int main() {
    float x,y;
    cin>>x>>y;
    float d = sqrt(x*x+y*y);
    if (d<=10) {
        cout<<"Inside the circle"<<endl;
    }
    else {
        cout<<"Outside the circle"<<endl;
    }
    return 9;
}