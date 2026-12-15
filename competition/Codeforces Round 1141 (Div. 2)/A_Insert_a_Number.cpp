#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,x;
    cin >> n >> x;
    ll mx=0;
    ll s=0;
    ll t=0;
    for(int i=1;i<=n;i++){
        ll a;
        cin >> a;
        mx=max(mx,a);
        s+=mx;
        t+=max(mx,x);
        cout << max(x+t,s+max(mx,x)) << " ";
    }
    cout << endl;
    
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