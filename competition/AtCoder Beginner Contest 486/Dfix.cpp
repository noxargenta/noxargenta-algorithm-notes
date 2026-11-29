#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<long long> L(N), P(N);
    for (int i = 0; i < N; i++) {
        cin >> L[i] >> P[i];
    }

    const long long INF = (1LL << 60);
    vector<long long> dp(N + 1, INF);
    dp[0] = 0;

    // 处理前 N-1 只怪物
    for (int i = 0; i < N - 1; i++) {
        for (int k = i; k >= 0; k--) {
            if (k + 1 >= L[i] && dp[k] != INF) {
                dp[k + 1] = min(dp[k + 1], dp[k] + P[i]);
            }
        }
    }

    long long answer = INF;

    // 最后一只怪物必须打
    for (int k = 0; k < N; k++) {
        if (k + 1 >= L[N - 1] && dp[k] != INF) {
            answer = min(answer, dp[k] + P[N - 1]);
        }
    }

    if (answer == INF) {
        cout << -1 << '\n';
    } else {
        cout << answer << '\n';
    }

    return 0;
}
