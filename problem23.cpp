#include <iostream>

using namespace std;
int main() {
    int i = 1;
    int sum = 0;
    while (i < 30000) {
        i = i * 2;
        sum ++;
        i++;
    }
    cout << sum;
}
