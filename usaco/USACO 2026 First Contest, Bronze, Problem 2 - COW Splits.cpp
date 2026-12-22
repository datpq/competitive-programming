#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n; cin >> n;
    string s; cin >> s;
    if (n%2==1) {
        cout << "-1\n"; return;
    }
    bool good = true;
    for(int i=0; i<3*n/2; i++) {
        if (s[i] != s[i+3*n/2]) {
            good = false; break;
        }
    }
    if (good) {
        cout << "1\n";
        for (int i=0; i<3*n; i++) {
            cout << 1;
            if (i != 3*n-1) cout << " ";
        }
        cout << "\n"; return;
    }
    vector<int> a, b;
    for(int i=0; i<3*n/2; i+=3) {
        int j=i+3*n/2;
        vector<int> toA, toB;
        if (s[i] == s[j]) {
            toA = {i, i+1, i+2, j, j+1, j+2};
        } else if (s[i] == s[j+1]) {
            toA = {i, i+1, j+1, j+2};
            toB = {i+2, j};
        } else if (s[i] == s[j+2]) {
            toA = {i, j+2};
            toB = {i+1, i+2, j, j+1};
        }
        for(auto x: toA) a.push_back(x);
        for(auto x: toB) b.push_back(x);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int aIdx=0, bIdx=0;
    cout << "2\n";
    for(int i=0; i<3*n; i++) {
        if (aIdx < a.size() && a[aIdx] == i) {
            cout << 1;
            aIdx++;
        } else if (bIdx < b.size() && b[bIdx] == i) {
            cout << 2;
            bIdx++;
        }
        if (i != 3*n-1) cout << " ";
    }
    cout << "\n";
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t, k; cin >> t >> k;
    while(t--) solve();
    return 0;
}
