#include <iostream>
using namespace std;

int Q(int n) {
    if (n == 1) {
        return 1;
    }
    return n * n + Q(n - 1);
}

int main() {
    int n;
    cin >> n;
    cout << Q(n) << endl;
    return 0;
}