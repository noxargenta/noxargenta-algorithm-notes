#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
//y=sum/(1+x);
void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n+1);
    vector<ll> pre(n+1,0);
    map<ll,ll> mp;
    for(ll i=1;i<=n;i++){
        cin >> a[i];
        pre[i] = pre[i-1] + a[i];
    }
    ll ans=0;
    for(ll i=n-2;i>=1;i--){
        mp[pre[i+1]]++;
        ll x=pre[i];
        ll sum=pre[n]-pre[i];
        if(1+x==0){
            if(sum==0){
                ans+=n-i-1;
            }
            continue;
        }
        if(sum%(1+x)!=0)continue;

        ll y=sum/(x+1);
        ans+=mp[pre[n]-y];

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