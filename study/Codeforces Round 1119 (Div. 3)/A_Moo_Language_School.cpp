#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,k;
    cin >> n >> k;
    string s;
    cin >> s;
    bool ok=0;
    ll last = 0;
    ll ans=0;
    if(n%k==0){
        s+='1';
    }
    for(ll i=0;i<s.length();i++){
        if(i / k !=last){
            if(ok==1){
            }else {
                ans++;
            }
            last++;
            ok=0;
        }
        
        if(s[i]=='0'){
            ok=1;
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