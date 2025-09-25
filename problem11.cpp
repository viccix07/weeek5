#include <iostream>

using namespace std;
int main() {
    int n;
    int total = 0;
    int positive = 0;
    int negative = 0;
    float average = 0;
    int count = 0;
    while (true) {
        cin >> n;
        if (n == 0) break;
        if (n < 0) {
            negative++;
            count++;
            total += n;
        }
        if (n > 0) {
            positive++;
            count++;
            total += n;
        }

    }
    if (count > 0){
        average = total / count;
        cout << "The number of positives is " << positive << endl;
        cout << "The number of negatives is " << negative << endl;
        cout << "The total is " << total << endl;
        cout << "The average is " << average << endl;

    }
    return 0;
}
