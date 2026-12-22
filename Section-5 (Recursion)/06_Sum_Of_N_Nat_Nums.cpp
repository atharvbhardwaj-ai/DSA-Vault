#include <iostream>
using namespace std;

int sumR(int n) {
    if (n > 0) {
        return n + sumR(n - 1);
    }
    else {
        return 0;
    }
}

// Recursion Method for Sum is unnecessarily costly as Recursion consumes memory
// through stacks. Loop is better than this since It's Space Complexity will
// better. However, the best method is to use the formula: n * (n + 1) / 2

int sumL(int n) {
    int sum = 0;
    for (int i = n; i > 0; i --) {
        sum += i;
    }

    return sum;
}

int sumF (int n){
    if(n <= 0) {
        return 0;
    }
    else {
        return (n / 2) * (n + 1);
    }
}

int main() {
    cout << sumR(8) <<"\n";
}