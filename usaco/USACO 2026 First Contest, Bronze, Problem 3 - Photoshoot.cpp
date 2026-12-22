#include <bits/stdc++.h>

using namespace std;

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, k, q; cin >> n >> k >> q;
    vector<vector<int>> grid(n, vector<int>(n, 0));
    vector<vector<long long>> sum(n-k+2, vector<long long>(n-k+2, 0));
    long long ans = 0;
    while(q--) {
        int r, c, v; cin >> r >> c >> v;
        r--, c--;
        int d = v - grid[r][c];
        grid[r][c] = v;
        for(int i=max(0, r-k+1); i<=min(r, n-k); i++) {
            for(int j=max(0, c-k+1); j<=min(c, n-k); j++) {
                sum[i][j] += d;
                ans = max(ans, sum[i][j]);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
