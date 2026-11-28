#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
ll n;
vector<pair<ll,ll>> a(7000);
ll dfs(ll i,ll ans,ll now){
    if(i>=n){
        return -1;
    }
    if(i==n-1){
        if(now < a[i].first){
            return LLONG_MAX;
        }
        return ans + a[i].second;
    }
    if(now >= a[i+1].first){
        ans = min ( dfs(i+1,ans+a[i].second,now++),
                    dfs(i+2,ans            ,now));
    }else {
        ll tt=dfs(i+2,ans,now);
        if(tt == -1){
            return ans;

        }else{
            ans = tt;
            return ans;
        }

    }
    return ans;
};

void solve() {
    
    cin >> n;
    for(ll i=0;i<n;i++){
        cin >> a[i].first >> a[i].second;
        ///111
        ///111
    }
    ll tmp=1;
    // for(ll i=0;i<n;i++){
    //     cout << a[i].first << " " << a[i].second <<endl;
    // }
    for(ll i=0;i<n;i++){
        
        if(i==n-1){
            if(tmp < a[i].first){
                cout << -1 <<endl;
                return;
            }
        }
        if(tmp<a[i].first){
            continue;
        }
        tmp++;
    }   
    

    ll ans = dfs(0,0,1);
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