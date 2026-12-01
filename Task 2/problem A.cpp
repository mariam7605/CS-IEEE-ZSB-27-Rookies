#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        set<char> st(s.begin(), s.end());
        cout << n + st.size() << "\n";
    }
    return 0;
}