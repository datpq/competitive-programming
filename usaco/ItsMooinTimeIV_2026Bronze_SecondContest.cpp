#include <bits/stdc++.h>

using namespace std;

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t, k; cin >> t >> k;
    while(t--) {
        int n; cin >> n;
        string s; cin >> s;
        string ans = s;
        int flips = 0;
        for(int i=n-1; i>=0; i--) {
            ans[i] = flips%2==0 ? s[i] : (s[i]=='O' ? 'M' : 'O');
            if (ans[i] == 'O') flips++;
        }
        cout << "YES\n";
        if (k==1) cout << ans << "\n";
    }
    return 0;
}
