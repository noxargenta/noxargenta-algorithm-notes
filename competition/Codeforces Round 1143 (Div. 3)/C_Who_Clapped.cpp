#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n;
    vector<ll> a(n+1);
    for(ll i=1;i<=n;i++){
        cin >> a[i];
    }
    bool ok = true;
    for (int i=2;i<=n;i++) {
        if (abs(a[i] - a[i - 1]) > 1) {
            ok = false;
        }
    }
    if (ok == 0) {
        cout << -1 << '\n';
    }
    vector<ll> L(n+1),R(n+1);
    L[0]=0;
    L[1]=1;
    for(ll i=1;i<=n;i++){
        if(a[i] == a[i-1]-1){
            L[i] = L[i-1];
        }else {
            L[i] = i;
        }
    }

    R[n] = n;
    for(ll i=n-1;i>=0;i--){
        if(a[i] == a[i+1] -1){
            R[i] = R[i+1];
        }else {
            R[i] = i;
        }
    }
    vector<ll> maxx(n+1);
    for(ll i=1;i<=n;i++){
        maxx[L[i]] = max(maxx[L[i]],R[i]);
    }
    for(ll i=1;i<n;i++){
        maxx[i] = max(maxx[i],maxx[i-1]);
    }
    ll i=0;
    ll ans=0;
    while(i<=n){
        ans++;
        i = maxx[i] +1;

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