#include <bits/stdc++.h>
#define int long long

using namespace std;

int dfs1(int idx, int curtime, int time) {
    if (time - curtime <= idx) {
        return idx - (time - curtime);
    } else {
        curtime += idx+1;
        return dfs1(curtime/2, curtime, time);
    }
}

int dfs2(int idx, int time) {
    if (time == 0) return 0;
    if (time < idx) return -1;
    if (idx > time/2) return idx;
    if (idx == time/2) return dfs2(0, time -1);
    int newidx = (time+idx+1)/3;
    return dfs2(newidx, time-(newidx - idx));
}

int solve() {
    int q; cin >> q;
    if (q == 1) {
        int c, t; cin >> c >> t;
        if (t < c) return -1;
        if (t < 2*c) return c;
        return dfs1(c, 2*c-1, t);
    } else if (q==2) {
        int x, t; cin >> x >> t;
        return dfs2(x, t);
    }
    return -1;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while(t--) cout << solve() << "\n";
    return 0;
}
