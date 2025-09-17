#include <iostream>
using namespace std;
int main() {
    cout << "Enter weight and price of the package 1: " << endl;
    float a,b;
    cin>>a>>b;
    cout << "Enter weight and price of the package 2: " << endl;
    float x,y;
    cin>>x>>y;
    float p1 = a / b;
    float p2 = x / y;
    if (p1 > p2) {
        cout <<"Package 1 has a better price" << endl;
    }
    else if (p1 < p2) {
        cout <<"Package 2 has a better price" << endl;
    }
    else {
        cout <<"Two packages have the same price" << endl;
    }
    return 0;
}