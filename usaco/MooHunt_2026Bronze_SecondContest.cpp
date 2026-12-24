#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    if (!(cin >> N >> K)) return 0;

    vector<vector<vector<int>>> cnt(N, vector<vector<int>>(N, vector<int>(N, 0)));
    for (int i = 0; i < K; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        --x; --y; --z;
        if (y > z) swap(y, z);
        cnt[x][y][z]++;
    }

    long long best_score = -1;
    long long ways = 0;

    int total_masks = 1 << N;
    for (int mask = 0; mask < total_masks; mask++) {
        long long score = 0;
        for (int x = 0; x < N; x++) {
            if (!((mask >> x) & 1)) continue;
            for (int y = 0; y < N; y++) {
                if ((mask >> y) & 1) continue;
                for (int z = y + 1; z < N; z++) {
                    if ((mask >> z) & 1) continue;
                    score += cnt[x][y][z];
                }
            }
        }
        if (score > best_score) {
            best_score = score;
            ways = 1;
        } else if (score == best_score) {
            ways++;
        }
    }

    cout << best_score << " " << ways << "\n";
    return 0;
}
