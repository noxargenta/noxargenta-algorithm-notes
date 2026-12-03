#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> s(n);
    for (auto &str : s) cin >> str;

    string target = s[0];
    int m = target.size();
    for (auto &str : s) str += str;

    int ans = INT_MAX;
    for (int i = 0; i < m; i++) {
        int sum = 0;
        for (const auto &str : s) {
            auto pos = str.find(target);
            if (pos == string::npos) {
                cout << -1 << '\n';
                return 0;
            }
            sum += static_cast<int>(pos);
        }
        ans = min(ans, sum);
        target = target.substr(1) + target[0];
    }

    cout << ans << '\n';
    return 0;
}
