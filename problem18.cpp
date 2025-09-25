#include <iostream>

using namespace std;
int main() {
    int binary,b,c;
    b = 0;
    c =1;
    cin >> binary;
    while (binary != 0) {
        b += binary%10*c;
        binary = binary/10;
        c = c * 2;
    }
    cout << "The decimal number is " << b << endl;
    return 0;
}
