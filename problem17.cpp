#include <iostream>

using namespace std;
int main() {
    int n;
    int b = 0;
    cin >> n;
    while (n !=0) {
        b += n%10;
        n = n/10;
    }
    cout << " The sum of digits is " << b << endl;
    return 0;
}
