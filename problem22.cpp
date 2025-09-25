#include <iostream>
#include <unistd.h>

using namespace std;
int main() {
    int miles;
    cout << "Miles " << "Km" << endl;
    for (miles = 1; miles <= 10; miles++) {
        float km = 1.609 * miles;
        cout << miles << "    " << km << endl;
    }
}
