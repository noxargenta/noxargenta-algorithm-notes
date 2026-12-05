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
    vector<ll> pre(n+1,0);
    map<ll,ll> mp;
    for(ll i=0;i<n;i++){
        cin >> a[i];
        pre[i] = pre[i-1] + a[i];
        mp[pre[i]]=i;
    }
    ll ans=0;
    for(ll i=1;i<=n-2;i++){
        ll x=pre[i];
        ll sum = pre[n] - pre[i];
        ll y=sum/(1+x);
        if(mp[pre[n]-y]!=0 && mp[pre[n]-y] > i+1){
            ans ++ ;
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
    return 0;
}