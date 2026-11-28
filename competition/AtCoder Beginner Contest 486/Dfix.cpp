#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
ll n;
ll inf = LLONG_MAX;
vector<pair<ll,ll>> a(7000);

// memo[i][now] : 从第 i 只开始、当前等级 now，打到第 n 只的最小额外体力
// now 最大 n+1，i 最大 n
vector<vector<ll>> memo;
vector<vector<bool>> vis;

ll dfs(ll i, ll now){
    if(i >= n) return inf;
    if(i == n-1){
        if(now < a[i].first) return inf;
        return a[i].second;          // 最后一只必须打
    }
    if(vis[i][now]) return memo[i][now];
    vis[i][now] = true;

    ll res = inf;
    if(now >= a[i].first){
        // 打
        ll take = dfs(i+1, now+1);
        if(take != inf) res = min(res, a[i].second + take);
        // 不打
        ll skip = dfs(i+1, now);
        res = min(res, skip);
    } else {
        // 打不了，只能跳过
        res = dfs(i+1, now);
    }
    return memo[i][now] = res;
}

void solve() {
    cin >> n;
    for(ll i=0;i<n;i++) cin >> a[i].first >> a[i].second;

    // 先判断是否可能（可选，dfs 也会返回 inf）
    // 初始化 memo
    memo.assign(n, vector<ll>(n+2, inf));
    vis.assign(n, vector<bool>(n+2, false));

    ll ans = dfs(0, 1);
    cout << (ans >= inf ? -1 : ans) << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int _ = 1;
    while(_--) solve();
    return 0;
}