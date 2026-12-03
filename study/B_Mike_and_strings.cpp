#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long

ll n;
string it;
ll ret_snum(string s){
    ll ans=0;
    while(it!=s){
        s=s.substr(n-1,1) + s[0];
        ans++;
    }
    return ans;
}
void solve() {
    cin >> n;
    vector<string> s(n);
    for(ll i=0;i<n;i++){
        cin >> s[i];
    }
    it = s[0];
    ll ans=0;
    for(ll i=0;i<=n;i++){
        ll now=0;
        for(ll i=0;i<n;i++){
            now+=ret_snum(s[i]);
        }
        ans = min(ans,now);
        it=it.substr(n-1,1) + it[0];

    }
    cout << ans << endl;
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