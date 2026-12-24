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
        return;
    }
    vector<ll> L(n+1),R(n+1);
    L[0]=0;
    L[1]=1;
    for(ll i=2;i<=n;i++){
        if(a[i] == a[i-1]-1){
            L[i] = L[i-1];
        }else {
            L[i] = i;
        }
    }

    R[n] = n;
    for(ll i=n-1;i>=1;i--){
        if(a[i] == a[i+1] -1){
            R[i] = R[i+1];
        }else {
            R[i] = i;
        }
    }
    vector<pair<ll,ll>> pa;
    for(ll i=1;i<=n;i++){
        pa.push_back({L[i],R[i]});

    }
    sort(pa.begin(),pa.end());
    ll p=1;
    ll i=0;
    ll ans=0;
    while(p<=n){
        ll r=p-1;
        while(i<n && pa[i].first<=p){
            r= max(r,pa[i].second);
            i++;
        }
        if(r<p){
            cout << -1 << endl;
            return;
        }
        ans++;
        p = r+1;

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