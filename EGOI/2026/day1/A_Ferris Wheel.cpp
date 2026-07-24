#include <bits/stdc++.h>

using namespace std;

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin >> n;
    string s; cin >> s;
    if (s[0] == '-' || s[n-1] == '+') {
        cout << "NO\n";
        return 0;
    }
    vector<int> ans(n);
    int left = 0, right = n-1;
    for(int i=0; i<n; i++) {
        if (s[i] == '+') {
            ans[left++] = i;
        } else {
            ans[right--] = i;
        }
    }
    cout << "YES\n";
    for(int i=0; i<n; i++) {
        cout << ans[i] << ' ';
    }
    return 0;
}
