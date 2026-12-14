// While revising, try to trace this code on pen and paper by forming a Tree
#include <iostream>
using namespace std;

void fun(int n) {
    if (n > 0) {
        cout << n << " ";
        fun(n-1);
        fun(n-1);
    }
}

int main() {
    fun(3);
}