#include <bits/stdc++.h>

using namespace std;

void update(tuple<bool, int, int> &r, int newWatering, int days) {
    auto &[watering, idx, val] = r;
    if (watering != newWatering) {
        if (watering) {
            val += days - idx;
        }
        watering = newWatering;
        idx = days;
    }
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, d; cin >> n >> d;
    vector<int> v(n);
    vector<tuple<bool, int, int>> m(n);
    m[0] = {false, 0, 0};
    for(int i=0; i<n; i++) {
        cin >> v[i];
        if (i>0) {
            m[i] = {v[i] < v[i-1], 0, 0};
        }
    }
    for(int days=1; days<=d; days++) {
        char c; int r; cin >> c >> r;
        if (c == '!') {
            int x; cin >> x;
            if (r> 0) update(m[r], x < v[r-1], days);
            if (r+1 < n) update(m[r+1], v[r+1] < x, days);
            v[r] = x;
        } else {
            auto &[watering, idx, val] = m[r];
            int ans = val;
            if (watering) {
                ans += days - idx;
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
