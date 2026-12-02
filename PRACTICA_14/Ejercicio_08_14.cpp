#include <iostream>
using namespace std;

void ullman(int n) {
    cout << n << " ";
    if (n == 1) {
        return;
    }
    if (n % 2 == 0) {
        ullman(n / 2);
    } else {
        ullman(n * 3 + 1);
    }
}

int main() {
    int n;
    cin >> n;
    if (n > 1) {
        ullman(n);
    }
    return 0;
}