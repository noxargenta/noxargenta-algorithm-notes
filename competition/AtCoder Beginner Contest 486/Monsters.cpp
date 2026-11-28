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
        ///111
        ///111
    }
    ll tmp=1;
    sort(a.begin(),a.end()-1,[&](auto x ,auto y){
        return x.first<y.first;
    });
    for(ll i=0;i<n;i++){
        cout << a[i].first << " " << a[i].second <<endl;
    }

    for(ll i=0;i<n;i++){
        if(tmp<a[i].first){
            continue;
        }
        if(i==n-1){
            if(tmp < a[i].first){
                cout << -1 <<endl;
            }
        }
        tmp++;
    }   
    // auto dfs = [&] (auto &self,ll i,ll ans,ll now) -> ll{
    //     if(i==n-1){
    //         if(now < a[i].first){
    //             return LLONG_MAX;
    //         }
    //         return ans + a[i].second;
    //     }
    //     if(now >= a[i+1].first){
    //         ans = min ( self(self,i+1,ans+a[i].second,now++),
    //                     self(self,i+2,ans            ,now));
    //     }else {
    //         ans = self(self,i+2,ans,now);
    //     }
    //     return ans;
    // };

    //ll ans = dfs(dfs,0,0,1);
    // cout << ans << endl;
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