#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long

ll n;
string it;

ll m;
ll maxxxxxx=0;
ll ret_snum(string s){

    ll ans=0;
    while(it!=s){
        if(maxxxxxx>m){
            return LLONG_MAX;
        }
        s=s.substr(1) + s[0];
        ans++;
        maxxxxxx++;
    }
    return ans;
}

void solve() {
    cin >> n;
    vector<string> s(n);
    for(ll i=0;i<n;i++){
        cin >> s[i];
    }
    m = s[0].length();
    it = s[0];
    ll ans=LLONG_MAX;
    for(ll i=0;i<=m;i++){
        ll now=0;
        for(ll i=0;i<n;i++){
            maxxxxxx=0;
            ll cur = ret_snum(s[i]);
            if(cur==LLONG_MAX){
                cout << -1 << endl;
                return ;
            }
            now+=cur;
        }
        ans = min(ans,now);
        it=it.substr(1) + it[0];

    }
    if(ans == LLONG_MAX){
        cout << -1 << endl;
        return ;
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