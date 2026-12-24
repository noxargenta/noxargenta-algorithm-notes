#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,m;
    cin >> n >> m;
    vector<pair<string,ll>> s(n);
    for(ll i=0;i<n;i++){
        cin >> s[i].first;
        ll cnt=0;
        for(ll j=0;j<m;j++){
            if(s[i].first[j] == '#'){
                cnt++;
            }
        }
        s[i].second = cnt;
    }
    sort(s.begin(),s.end(),[&](auto x ,auto y){
        return x.second<y.second;
    });
    for(ll j=0;j<m;j++){
        bool ok=0;
        for(ll i = n-1;i>=0;i--){
            if(s[i].first[j]=='.'){
                ok=1;
                continue;
            }
            if(ok==1 && s[i].first[j] == '#'){
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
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