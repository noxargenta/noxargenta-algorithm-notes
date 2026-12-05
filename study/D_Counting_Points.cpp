#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,m;
    cin >>n >> m;
    vector<ll> x(n);
    vector<ll> r(n);
    for(ll i=0;i<n;i++){
        cin >> x[i];
    }
    for(ll i=0;i<n;i++){
        cin >> r[i];

    }
    vector<pair<ll,ll>> cul;
    for(ll i=0;i<n;i++){
        for(ll j=x[i]-r[i];j<=x[i]+r[i];j++){
            ll k=1;
            for(;k<=r[i];k++){
                if(k*k + abs(j-x[i]) * abs(j-x[i]) >r[i]*r[i]){
                    k--;
                    break;
                }
            }
            cul.push_back({j,k});

        }
    }
    sort(cul.begin(),cul.end());
    ll last=-1;
    ll maxx=0;
    ll ans=0;
    for(auto x : cul){
        if(last != x.first ){
            ans += maxx;
            last = x.first;
            maxx = x.second;
            continue;
        }
        maxx = x.second;
    }
    ans+=maxx;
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