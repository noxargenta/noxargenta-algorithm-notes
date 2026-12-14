#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n+1);
    ll ans= LLONG_MAX;
    ll now = LLONG_MAX;

    for(ll i=0;i<n;i++){
        cin >> a[i];
        if((a[i]-1) % 3 == 0 || (a[i]) % 3 == 0){
            now = a[i];
            ans = min(ans,a[i]);
        }
    }
    if(ans==LLONG_MAX){
        cout << -1 << endl;
        return ;
    }
    cout << ans  << endl;

}

signed main() {
//  freopen("../data/data.in","r",stdin), freopen("../data/data.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int _ = 1;
    cin >> _;
    while(_--) {
        solve();
    }
    return 0;
}