#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T, k;
    if (!(cin >> T >> k)) return 0;
    while (T--) {
        int N;
        string S;
        cin >> N >> S;
        int L = 3 * N;
        if (N % 2 == 1) {
            cout << -1 << '\n';
            continue;
        }
        if (S.substr(0, L / 2) == S.substr(L / 2)) {
            cout << 1 << '\n';
            for (int i = 0; i < L; ++i) {
                if (i) cout << ' ';
                cout << 1;
            }
            cout << '\n';
            continue;
        }
        vector<int> ans(L, 2);
        int halfBlocks = N / 2;
        for (int i = 0; i < halfBlocks; ++i) {
            string a = S.substr(3 * i, 3);
            string b = S.substr(3 * (i + halfBlocks), 3);
            auto has = [&](const string& x, const string& y) {
                return (a == x && b == y) || (a == y && b == x);
            };
            char d;
            if (has("COW", "WCO")) d = 'W';
            else if (has("OWC", "WCO")) d = 'O';
            else d = 'C';
            for (int j = 0; j < 3; ++j) {
                if (a[j] == d) ans[3 * i + j] = 1;
                if (b[j] == d) ans[3 * (i + halfBlocks) + j] = 1;
            }
        }
        cout << 2 << '\n';
        for (int i = 0; i < L; ++i) {
            if (i) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }
    return 0;
}
