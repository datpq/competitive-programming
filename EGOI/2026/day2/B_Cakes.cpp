#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, q; cin >> n >> q;
    map<int, int> m;
    for(int i=0; i<n; i++) {
        int x; cin >> x;
        m[x]++;
    }
    vector<pair<int, int>> v;
    for(auto it = m.rbegin(); it != m.rend(); it++) {
        v.push_back({it->first, it->second});
    }
    map<int, int> computed;
    while(q--) {
        int k; cin >> k;
        if (v[0].first % k == 0) {
            cout << "YES\n";
            continue;
        }        
        int cnt = 0;
        int tastiness = v[0].first/k + 1;
        if (computed.count(tastiness)) {
            cout << (computed[tastiness] >= k ? "YES\n" : "NO\n");
            continue;
        }
        for(auto [x, y]: v) {
            if (x/tastiness == 0) break;
            cnt += (x/tastiness)*y;
        }
        computed[tastiness] = cnt;
        cout << (cnt >= k ? "YES\n" : "NO\n");
    }
    return 0;
}
