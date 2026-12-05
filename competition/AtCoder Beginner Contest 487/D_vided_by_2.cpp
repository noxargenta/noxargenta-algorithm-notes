#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
void solve() {
    double a,b;
    cin >> a >> b;
    double ans=0;
    if(a*2 <= b){
        cout << -1 << endl;
        return ;
    }
    for(ll i=1;i<1000000;i++){
        ans+=a;
        a/=2.0;
        if(ans-b>0.0000000001){
            cout << i <<endl;
            return;
        }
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