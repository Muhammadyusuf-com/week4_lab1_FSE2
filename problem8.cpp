#include <iostream>
using namespace std;
int main() {
    char c;
    cin>>c;
    if (c >= 65 && c <= 90) {
        cout<<"Uppercase alphabet"<<endl;
    }
    else if (c > 96 && c <= 122) {
        cout<<"Lowercase alphabet"<<endl;
    }
    else {
        cout<<"It is not an alphabet"<<endl;
    }
    return 0;
}