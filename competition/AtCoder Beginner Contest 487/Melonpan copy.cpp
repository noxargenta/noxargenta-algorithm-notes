#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
const ll dx[] = {-1, 1, 0, 0};
const ll dy[] = {0, 0, -1, 1};
void solve() {
    ll n;
    ll g[n+1][n+1];
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=n;j++){
            cin >> g[i][j];

        }
    }
    vector<vector<ll>> dist(n+1,vector<ll> (n+1,0));
    dist[1][1]=1;
    queue<pair<ll,ll>> q;
    q.push({1,1});
    while(!q.empty()){
        auto [x,y] = q.front();
        
    }
}

signed main() {
//  freopen("../data/data.in","r",stdin), freopen("../data/data.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int _ = 1;
    while(_--) {
        solve();
    }
    return 0;
}