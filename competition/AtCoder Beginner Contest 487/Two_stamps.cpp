#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using Point = pair<ll, ll>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<Point> s(n), t(m);
    for (auto& [r, c] : s) cin >> r >> c;
    for (auto& [r, c] : t) cin >> r >> c;

    if (t.empty()) {
        cout << "Yes\n0\n";
        return 0;
    }
    if (n == 0 || m < n || m > 2LL * n) {
        cout << "No\n";
        return 0;
    }

    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    Point k1 = {t.front().first - s.front().first,
                t.front().second - s.front().second};
    Point k2 = {t.back().first - s.back().first,
                t.back().second - s.back().second};

    vector<Point> shifts = {k1};
    if (k2 != k1) shifts.push_back(k2);

    vector<Point> black;
    for (auto [kr, kc] : shifts) {
        for (auto [r, c] : s) {
            black.emplace_back(r + kr, c + kc);
        }
    }

    sort(black.begin(), black.end());
    black.erase(unique(black.begin(), black.end()), black.end());

    if (black != t) {
        cout << "No\n";
        return 0;
    }

    cout << "Yes\n" << shifts.size() << '\n';
    for (auto [kr, kc] : shifts) {
        cout << kr << ' ' << kc << '\n';
    }
}