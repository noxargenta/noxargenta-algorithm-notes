#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll n,m;
    cin >> n >> m;
    vector<string> g(n+1);
    for(ll i=0;i<n;i++){
        cin >> g[i];
    }
    ll h,w,r,d;
    cin >> h >> w >> r >> d;

    for(ll i = d;i<h+d;i++){

        for(ll j = r;j<h+r;j++){
            if(i>=n || j >= m){
                cout << "*";
                continue;
            }
            cout << g[i][j];
        }
        cout << endl;
    }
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