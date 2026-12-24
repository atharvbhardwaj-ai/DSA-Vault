#include <iostream>
using namespace std;

// Space Complexity: O(n + 1) = O(n)
// Time Complexity: O(n)
float pow(int m, int n) {
    if (n == 0) {
        return 1;
    }
    else if (n > 0) {
        return m * pow(m, n - 1);
    }
    else {
        return 1 / (m * pow(m, (n * -1) - 1));
    }
}

// Time Complexity: O(log n)
// Space Complexity: O(log n)
float powO(int m, int n) {
    if (n == 0) {
        return 1;
    }
    else if (n > 0) {
        if(n % 2 == 0) {
            return powO(m * m, n/2);
        }
        else {
            return m * powO(m * m, n/2); // "/" truncates the value towards 0
        }
    }
    else {
        if (n % 2 == 0) {
            return 1 / (powO(m * m, (n * -1) / 2));
        }
        else {
            return 1 / (m * powO(m * m, (n * -1) / 2));
        }
    }
}

// Time Complexity: O(log n)
// Space Complexity: O(1) [Advantage of using loop over recursive calls that stack]
float powI(int m, int n) {
    if (n == 0) {
        return 1;
    }
    else if (n > 0) {
        float p = 1;
        while (n > 0) {
            if (n % 2 == 1) {
                p *= m;
            }
            m *= m;
            n /= 2;
        }

        return p;
    }
    else {
        float p = 1;
        n *= -1;
        while (n > 0) {
            if (n % 2 == 1) {
                p *= m;
            }
            m *= m;
            n /= 2;
        }

        return (1 / p);
    }
}

int main() {
    cout << powI(2, -3) << " ";
    cout << powI(2, 8) << " ";

    return 0;
}