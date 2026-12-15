#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll a,b;
    cin >> a >> b;
    if(a==b){
        cout << -1 << endl;
        return;
    }
    ll ans = max(a,b);
    if(a>b){
        swap(a,b);
    }
    for(ll i=1;i *i < b;i++){
        ll ok=0;
        if(a%i==0 ){
            ok++;
        }
        if(b%i==0){
            ok++;
        }
        if(ok==1){
            ans = i;
            break;
        }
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
}