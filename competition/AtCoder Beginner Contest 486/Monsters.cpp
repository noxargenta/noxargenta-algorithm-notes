#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
ll INF  = LLONG_MAX;
vector<vector<ll>> dp(6009,vector<ll>(6009,INF));
void solve() {
    ll n;
    cin >> n;
    vector<ll> L(n+1),P(n+1);
    for(ll i=1;i<=n;i++){
        cin >> L[i] >> P[i];
    }
    dp[0][0] = 0;
    for(ll i=1;i<n;i++){
        for(ll j=0;j<i;j++){
            if(dp[i-1][j] == INF){
                continue;

            }

            dp[i][j] = min(dp[i][j],dp[i-1][j]);


            if(j+1>=L[i]){
                dp[i][j+1] = min(dp[i][j+1],
                dp[i - 1][j] + P[i]);
            }
        }
    }
    ll ans = INF;
    for(ll j=0;j<n;j++){
        if(j+1 >= L[n] && dp[n-1][j]!=INF){
            ans = min(ans,dp[n-1][j] + P[n]);
        }
    }
    if(ans ==INF){
        cout << "-1\n";
    }else {
        cout << ans << endl;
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