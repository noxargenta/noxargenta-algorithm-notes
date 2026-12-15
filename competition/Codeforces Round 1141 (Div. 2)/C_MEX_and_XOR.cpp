#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    ll ans =0;
    ll a;
    cin >> a;
    if((a+1)%4==0){
        cout << 0 << endl;
    }else if(a%4 == 0 || a== 1){
        cout << 1 << endl;
    }else {
        cout << 2 << endl;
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