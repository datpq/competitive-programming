#include <bits/stdc++.h>

using namespace std;

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, m; cin >> n >> m;
    vector<int> ans;
    vector<vector<int>> t(m, vector<int>());
    set<pair<int, int>> top, next;
    vector<bool> used(n, false);
    for(int i=0; i<m; i++) {
        int k; cin >> k;
        for(int j=0; j<k; j++) {
            int tij; cin >> tij;
            t[i].push_back(tij);
            used[tij] = true;
        }
        reverse(t[i].begin(), t[i].end());
        ans.push_back(t[i].back());
        top.insert({t[i].back(), i});
        t[i].pop_back();
        if (!t[i].empty()) {
            next.insert({t[i].back(), i});
            t[i].pop_back();
        }
    }
    vector<int> frustrated;
    for(int i=0; i<n; i++) {
        if (!used[i]) {
            frustrated.push_back(i);
        }
    }
    reverse(frustrated.begin(), frustrated.end());
    if (frustrated.size() > 0) {
        next.insert({frustrated.back(), -1});
        frustrated.pop_back();
    }
    while(!next.empty()) {
        bool found = false;
        for(auto [x, i] : next) {
            auto it = top.upper_bound({x, i});
            if (i == -1 && it == top.begin()) {
                ans.push_back(x);
                next.erase({x, i});
                if (!frustrated.empty()) {
                    next.insert({frustrated.back(), -1});
                    frustrated.pop_back();
                }
                found = true;
                break;
            }
            if (it == top.begin()) continue;
            it--;
            auto [y, j] = *it;
            if (j == i) {
                ans.push_back(x);
                next.erase({x, i});
                if (!t[i].empty()) {
                    next.insert({t[i].back(), i});
                    t[i].pop_back();
                }
                top.erase(it);
                top.insert({x, i});
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";
    for(int i=0; i<n; i++) {
        cout << ans[i] << ' ';
    }
    return 0;
}
