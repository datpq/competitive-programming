#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n, k; cin >> n >> k;
    string s; cin >> s;
    int mn = 0, mx = 0, minDiff = INT_MAX, parityMin = 0, parityMax = 0;
    for(int i=0; i<k; i++) {
        vector<int> cand;
        int val = 0; // initial value
        cand.push_back(val);
        for(int j=i; j<n-k; j+=k) {
            if (s[j] != s[j+1]) val ^= 1;
            cand.push_back(val);
        }
        int candSum0 = std::count(cand.begin(), cand.end(), 1);
        int candSum1 = cand.size() - candSum0;
        mn += min(candSum0, candSum1);
        mx += max(candSum0, candSum1);
        if (candSum1 < candSum0) parityMin ^= 1;
        else if (candSum0 < candSum1) parityMax ^= 1;
        minDiff = min(minDiff, abs(candSum0 - candSum1));
    }
    if (parityMin != s[0] - '0') {
        mn += minDiff;
    }
    if (parityMax != s[0] - '0') {
        mx -= minDiff;
    }
    cout << mn << ' ' << mx << '\n';
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while(t--) solve();
    return 0;
}
