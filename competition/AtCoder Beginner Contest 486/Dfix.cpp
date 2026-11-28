#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
ll n;
ll inf = LLONG_MAX;
vector<pair<ll,ll>> a(7000);
// 改动: 新增记忆化数组，memo[i][now] 表示从第 i 只、当前等级 now 出发的最小额外体力
vector<vector<ll>> memo;
vector<vector<bool>> vis;

// 改动: 去掉参数 ans，返回值改为“从第 i 只开始的最小额外体力”
ll dfs(ll i,ll now){
    if(i>=n){
        return inf;
    }
    if(i==n-1){
        if(now < a[i].first){
            return inf;
        }
        // 改动: 原来 return ans + a[i].second; 现在只返回本只消耗
        return a[i].second;
    }
    // 改动: 记忆化查询
    if(vis[i][now]) return memo[i][now];
    vis[i][now]=true;

    // 改动: 用 res 收集答案，不再污染 ans
    ll res=inf;
    // 改动: 判断当前第 i 只能不能打（原来是 a[i+1]）
    if(now >= a[i].first){
        // 改动: 打的分支，不传 ans，改为 P_i + 后续
        ll aaa=dfs(i+1,now+1);
        if(aaa!=inf) res=min(res, a[i].second+aaa);
        // 改动: 不打的分支
        ll bbb=dfs(i+1,now);
        res=min(res,bbb);
    }else{
        // 改动: 打不了只能跳过，直接取后续
        res=dfs(i+1,now);
    }
    // 改动: 写入 memo 并返回
    return memo[i][now]=res;
};

void solve() {
    
    cin >> n;
    for(ll i=0;i<n;i++){
        cin >> a[i].first >> a[i].second;
    }
    // 改动: 删掉了原来错误的 tmp 贪心预判循环

    // 改动: 初始化 memo/vis，now 最大到 n+1，第二维开 n+2
    memo.assign(n, vector<ll>(n+2, inf));
    vis.assign(n, vector<bool>(n+2, false));

    // 改动: 调用从 dfs(0,0,1) 改为 dfs(0,1)
    ll ans = dfs(0,1);
    // 改动: inf 表示不可达，输出 -1
    cout << (ans>=inf ? -1 : ans) << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int _ = 1;
    while(_--) {
        solve();
    }
    return 0;
}