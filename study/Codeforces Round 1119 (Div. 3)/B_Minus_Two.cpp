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
    ll cnt0=0;
    ll cnt1=0;
    ll cnt2=0;
    for(ll i=0;i<n;i++){
        cin >> a[i];
        // cout << "a[]" << a[i] <<endl;
        if(a[i]%2==0){
            if((a[i]/2) %2==1){
                cnt2++;
            }else {
                cnt0++;
            }
        }else {
            cnt1++;
        }
    }
    // cout << cnt0 << " " << cnt1 << endl;
    cout << max(cnt1,max(cnt0,cnt2)) <<endl;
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