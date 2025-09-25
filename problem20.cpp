#include <iostream>
#include <cmath>
using namespace std;
int main() {
   int limit[] = {10000, 20000, 30000, 40000, 50000, 60000, 70000, 80000, 90000, 100000};
   for (int i = 0; i < 10; i++) {
      int n = limit[i];
      double pi = 0.0;
      for (int j = 1; j < 2n-1; j++) {
         if (j % 2 == 0) {
            double x = -1 * 1 / (2n-1);
            pi += x;
         }
         else {
            double y =  1 / (2n-1);
            pi += y;
         }
      }

      cout << pi << endl;}
   return 0;
}
