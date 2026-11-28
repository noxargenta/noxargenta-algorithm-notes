
#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,k;
    cin >> n>> k;
    string s;
    cin >> s;
    vector<ll> a;
    map<ll,ll> mp;
    for(ll i=0;i<n;i++){
        
        if(s[i]=='o'){
            a.push_back(i);
            mp[i] ++ ;
        }
        

    }
    ll ans=0;
    for(auto i : a){
        ll kk;
        if(mp[i]==1){
            ans++;
            kk=i + k;
            while(mp[kk]==1){
                mp[kk]--;
                kk += k;
                // cout << "deb" <<endl;
                // for(ll i=0;i<n;i++){
                //     cout << mp[i];
                // }
                // cout << endl;
                // cout << "deb" <<endl;
            }
        }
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