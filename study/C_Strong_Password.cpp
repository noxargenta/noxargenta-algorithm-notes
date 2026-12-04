#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    string s;
    cin >> s;
    ll n;
    cin >> n;
    string l,r;
    cin >> l >> r;
    ll pos=0;
    for(ll i=0;i<n && pos<n;i++){
        ll lef = l[i] - '0';
        ll rig = r[i] - '0';
        ll nextpos = pos;
        for(ll dig = lef;dig <= rig; dig++){
            ll x=pos;
            while(x < s.length() && s[x] - '0'!=dig){
                x++;
            }
            if(x==s.length()){
                cout << "YES\n";
                return ;
            }
            nextpos = max(pos,x+1); 
        }
        pos = nextpos;
    }
    if(pos >= s.length()){
        cout << "YES\n";
        return ;
    }
    cout << "NO\n";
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