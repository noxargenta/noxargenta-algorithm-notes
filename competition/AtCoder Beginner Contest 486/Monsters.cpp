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
    vector<ll> b(n+1);
    for(ll i=0;i<n;i++){
        cin >> a[i] >> b[i] ;

    }
    ll tmp=1;
    for(ll i=0;i<n;i++){
        if(tmp<a[i]){
            cout << -1 << endl;
        }
        tmp+=a[i];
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