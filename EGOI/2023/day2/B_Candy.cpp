#include <bits/stdc++.h>
#define int long long

using namespace std;

const int INF = 1e11;

signed main() {
    int N, F, T; cin >> N >> F >> T;

    vector<int> v(N);
    for (int i = 0; i < N; i++) cin >> v[i];

    vector<int> tmp = v;
    sort(tmp.begin(), tmp.end(), greater<int>());
    int sum = 0;
    for (int i = 0; i < F; i++) sum += tmp[i];
    if (sum < T) { cout << "NO"; return 0; }

    vector<vector<vector<int>>> dp(N, vector<vector<int>>(F, vector<int>(F * N, -1)));
    dp[0][0][0] = v[0];
    for (int i = 1; i < N; i++) {
        dp[i][0][i] = v[i];
        for (int j = 0; j < F; j++) {
            for (int s = 0; s < F * N; s++) {
                dp[i][j][s] = max(dp[i][j][s], dp[i - 1][j][s]);
                if (s >= i && j > 0 && dp[i - 1][j - 1][s - i] != -1) dp[i][j][s] = max(dp[i][j][s], dp[i - 1][j - 1][s - i] + v[i]);
            }
        }
    }
    for (int s = 0; s < F * N; s++) {
        if (dp[N - 1][F - 1][s] >= T) {
            cout << s - F * (F - 1) / 2; return 0;
        }
    }
    return 0;
}
