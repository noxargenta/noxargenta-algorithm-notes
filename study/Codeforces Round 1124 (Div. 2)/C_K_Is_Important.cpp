#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,k;
    cin >> n>> k;
    ll x;

    ll ans=0;
    vector<ll> a(n+1);
    for(auto &b:a){
        cin >> x;
        b=x;

    }
    ll jian=0;
    for(ll i=k;i<=n-k+1;i++){
        ans += a[i];
    }
    ll maxx=min(k,n-k+1);
    for(ll i=1;i<maxx;i++){
        ans += max(a[i],a[n-i+1]);
    }
    cout << ans << endl;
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