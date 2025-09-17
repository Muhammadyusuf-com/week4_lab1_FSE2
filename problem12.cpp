#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int d1 = n / 100;
    int d2 = n / 10;
    int d3 = n % 10;
    if (d1==d3) {
        cout << "The number is palindrome!"<<endl;
    }
    else {
        cout << "The number isn't palindrome!"<<endl;
    }
}