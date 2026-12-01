#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    bool ok = true;
    for (int i = 1; i < (int)s.size(); i++) {
        if (!isupper(s[i])) {
            ok = false;
            break;
        }
    }

    if (ok) {
        for (char &c : s) {
            if (isupper(c)) c = tolower(c);
            else c = toupper(c);
        }
    }

    cout << s << "\n";
    return 0;
}