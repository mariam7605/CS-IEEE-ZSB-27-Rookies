#include <iostream>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    int cnt = 0;
    while (n > 0) {
        n /= k;
        cnt++;
    }

    cout << cnt << endl;
    return 0;
}