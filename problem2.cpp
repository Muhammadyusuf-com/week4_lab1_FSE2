#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    string s;
    string p;
    if (n%2==1) {
        p = "odd";
    }
    else {
        p="even";
    }
    if (n>=0) {
        s = "positive";
    }
    else {
        s = "negative";
    }
    cout <<"The number is " << p << " and "<< s << endl;
    return 0;
}