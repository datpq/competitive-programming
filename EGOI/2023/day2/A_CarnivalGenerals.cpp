#include <bits/stdc++.h>

using namespace std;

signed main() {
    int N; cin >> N;
    vector<vector<int>> p(N, vector<int>(N));
    bool subTask1 = true, subTask2 = true, subTask3 = (N <= 8);
    for (int i = 1; i < N; i++) {
        for (int j = 0; j < i; j++) {
            cin >> p[i][j];
            if (j > 0 && p[i][j] + 1 != p[i][j - 1]) subTask1 = false;
            if (j > 0 && p[i][j] - 1 != p[i][j - 1]) subTask2 = false;
        }
    }
    if (subTask1) {
        for (int i = 0; i < N; i++) cout << N - 1 - i << " ";
        return 0;
        // } else if (subTask2) {
        // } else if (subTask3) {
    }
    vector<int> ans = { 0, 1 };
    for (int i = 2; i < N; i++) {
        bool insertFront = true, pushBack = true;
        vector<bool> visited(i, false);
        for (int j = (i + 1) / 2; j < i; j++) {
            if (ans.front() == p[i][j]) insertFront = false;
            if (ans.back() == p[i][j]) pushBack = false;
            visited[p[i][j]] = true;
        }
        if (insertFront) ans.insert(ans.begin(), i);
        else if (pushBack) ans.push_back(i);
        else {
            for (int j = 1; j < i; j++) {
                if (!visited[ans[j - 1]] && !visited[ans[j]]) {
                    ans.insert(ans.begin() + j, i);
                    break;
                }
            }
        }
    }
    for (int i = 0; i < N; i++) cout << ans[i] << " ";
    return 0;
}
