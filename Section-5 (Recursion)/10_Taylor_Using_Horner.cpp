#include <iostream>
using namespace std;

// Using Iteration
double Ie(double x, double n) {
    double s = 1;
    for (int i = n; i > 0; i --) {
        s = 1 + ((x / i) * s);
    }

    return s;
}

double e(double x, double n) {
    static double s = 1;
    if (n <= 0) {
        return s;
    }
    s = 1 + (x / n) * s;

    return e(x, n - 1);
}

int main() {
    cout << e(2, 4) << "\n";

    return 0;
}