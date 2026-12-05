#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
ll g[600][600];
bool vis[600][600];

ll dx[]={1,0,-1,0};
ll dy[]={0,1,0,-1};
ll dfs(ll x,ll y,ll lastji,ll lastou,ll ji){
    
}
void solve() {
    ll n;
    cin >> n;
    memset(vis,0,sizeof(vis));
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=n;j++){
            cin >> g[i][j];
        }
    }
    dfs(1,1,g[1][1],g[])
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