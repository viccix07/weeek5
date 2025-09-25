#include <iostream>
#include <unistd.h>

using namespace std;
int main() {
    int seconds;
    cin >> seconds;
    while (seconds != 0 ) {
        cout << seconds <<" seconds remaining" << endl;
        sleep(1);
        seconds--;
    }
    cout << "Stopped" << endl;
}
