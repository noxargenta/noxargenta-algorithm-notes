#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll a,b,p;
    cin >> a >> b >> p;
    string s;
    cin >>s;
    ll n = s.length();
    s="0"+s;

    map<char,ll> mp;
    mp['A'] = a;
    mp['B'] = b;
    ll ans = n;
    ll now=0;
    char las = s.back();
    for(ll i=n-1;i>=0;i--){
        if(s[i]!=las && i!=n-1){
            now+=mp[s[i+1]];
            
            if(now>p){
                cout << ans << endl;
                return;
            }else {
                ans = i+1;
            }
        }

        las = s[i];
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