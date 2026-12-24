#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll a,d,l,r,n;
    cin >> a >> d >> l >> r >> n;
    ll cur = a;
    for(ll i=1;i<=n;i++){
        if(i>1)cur+=d;
        if(l<=cur && cur <= r){
            cur = r+1;
        }

    }
    cout << cur << endl;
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