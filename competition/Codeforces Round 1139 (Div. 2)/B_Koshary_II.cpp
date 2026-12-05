#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
//1 2 3
//3 4 5
void solve() {
    ll a,b;
    cin >> a >> b;
    ll n=b/2;
    ll m=b%2;
    ll minn  = 3*n + m;
    ll maxx = 5*n + m*3;
    if(minn <= a && maxx >= a){
        cout << "YES\n";
    }else {
        cout << "NO\n";
    }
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