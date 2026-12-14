#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
using point = pair<ll,ll>;
void solve() {
    int n, m;
    cin >> n >> m;

    vector<pair<ll,ll>> s(n), t(m);
    for (auto& [r, c] : s) cin >> r >> c;
    for (auto& [r, c] : t) cin >> r >> c;

    if (t.empty()) {
        cout << "Yes\n0\n";
        return;
    }
    if (n == 0 || m < n || m > 2LL * n) {
        cout << "-1\n";
        return;
    }

    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    pair<ll,ll> k1 = {t.front().first - s.front().first,
                t.front().second - s.front().second};
    point k2 = {t.back().first - s.back().first,
                t.back().second - s.back().second};

    vector<point> shifts = {k1};
    if (k2 != k1) shifts.push_back(k2);

    vector<point> black;
    for (auto [kr, kc] : shifts) {
        for (auto [r, c] : s) {
            black.emplace_back(r + kr, c + kc);
        }
    }

    sort(black.begin(), black.end());
    black.erase(unique(black.begin(), black.end()), black.end());

    if (black != t) {
        cout << "-1\n";
        return;
    }

    cout << "Yes\n" << shifts.size() << '\n';
    for (auto [kr, kc] : shifts) {
        cout << kr << ' ' << kc << '\n';
    }
}

signed main() {
//  freopen("../data/data.in","r",stdin), freopen("../data/data.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int _ = 1;
    // cin >> _;
    while(_--) {
        solve();
    }
    return 0;
}