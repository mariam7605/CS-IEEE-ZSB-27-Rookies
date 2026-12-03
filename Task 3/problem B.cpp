#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> r(2 * n + 1);
    for (int i = 0; i < 2 * n + 1; i++) {
        cin >> r[i];
    }

    for (int i = 1; i < 2 * n && k > 0; i += 2) {
        if (r[i] - 1 > r[i - 1] && r[i] - 1 > r[i + 1]) {
            r[i]--;
            k--;
        }
    }

    for (int i = 0; i < 2 * n + 1; i++) {
        cout << r[i] << (i + 1 < 2 * n + 1 ? ' ' : '\n');
    }
    return 0;
}