#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n;
    cin >> n;
    vector<pair<ll,ll>> a(n);
    for(ll i=0;i<n;i++){
        cin >> a[i].first >> a[i].second;

    }
    ll tmp=1;
    for(ll i=0;i<n;i++){
        if(tmp<a[i].first){
            cout << -1 << endl;
            return;
        }
        tmp+=a[i].first;
    }   
    auto dfs = [&] (auto &self,ll i,ll ans,ll now) -> ll{
        if(i==n-1){
            return ans;
        }
        if(now >= a[i+1].first){
            ans = min(dfs(self,i+1,ans,now),dfs(self,i+2,));
        }
    };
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