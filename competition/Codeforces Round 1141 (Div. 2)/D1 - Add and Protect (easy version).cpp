#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long

void solve() {
    ll n,m;
    cin >> n >> m;
    ll sum=0;
    for(ll i=1;i<=n;i++){
        ll x;
        cin >> x;
        sum+=x;
    }

    ll g=gcd(n-1,m);
    ll mx=n*(m-1);
    ll ans=mx-(mx-sum)%g;
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int _ = 1;
    cin >> _;
    while(_--) {
        solve();
    }
    return 0;
}
