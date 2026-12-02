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

    ll tol=0;
    vector<ll> a(n+1);
    for(auto &b:a){
        cin >> x;
        b=x;
        tol += x;

    }
    ll jian=0;
    for(ll i=k;i<=n-k+1;i++){
        jian += a[i];
    }
    for(ll i=1;i<=k-1;i++){
        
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