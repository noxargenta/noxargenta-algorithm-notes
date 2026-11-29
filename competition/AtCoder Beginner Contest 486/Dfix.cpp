#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = 1LL << 60;

// dp[i][j]：处理完前 i 只怪物，恰好打败 j 只的最小体力
ll dp[6001][6001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> L(N + 1), P(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> L[i] >> P[i];
    }

    for (int i = 0; i <= N; i++) {
        for (int j = 0; j <= N; j++) {
            dp[i][j] = INF;
        }
    }

    dp[0][0] = 0;

    // 先处理前 N-1 只怪物
    for (int i = 1; i < N; i++) {
        // 处理前 i-1 只怪物，最多打败 i-1 只
        for (int j = 0; j < i; j++) {
            if (dp[i - 1][j] == INF) {
                continue;
            }

            // 不打第 i 只怪物
            dp[i][j] = min(dp[i][j], dp[i - 1][j]);

            // 打第 i 只怪物
            // 打之前已经打败 j 只，当前等级是 j+1
            if (j + 1 >= L[i]) {
                dp[i][j + 1] = min(
                    dp[i][j + 1],
                    dp[i - 1][j] + P[i]
                );
            }
        }
    }

    ll answer = INF;

    // 枚举打最后一只怪物之前，打败了多少只
    for (int j = 0; j < N; j++) {
        if (j + 1 >= L[N] && dp[N - 1][j] != INF) {
            answer = min(answer, dp[N - 1][j] + P[N]);
        }
    }

    if (answer == INF) {
        cout << -1 << '\n';
    } else {
        cout << answer << '\n';
    }

    return 0;
}
