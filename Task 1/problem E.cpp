#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    string S = "codeforces";
    for (int i = 0; i < t; i++) {
        char a;
        cin >> a;

        bool found = false;
        for (int j = 0; j < S.size(); j++) {
            if (S[j] == a) {
                found = true;
                break;
            }
        }

        if (found)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}