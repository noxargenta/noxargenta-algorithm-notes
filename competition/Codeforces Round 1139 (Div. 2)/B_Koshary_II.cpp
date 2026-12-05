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
    ll tmp = a;

    ll maxx=2* a/3;
    a%=3;
    maxx+= 2*a/4;
    a%=4;
    maxx +=2*a/5;
    a%=5;
    if(a!=0){
        maxx++;
    }
    ll minn=0;
    a=tmp;
    minn+=2*a/5;
    a%=5;
    minn +=2*a/4;
    a%=4;
    minn +=2*a/3;
    a%=3;
    if(a!=0){
        minn++;
    }

   if(maxx > b && minn > b){
        cout << "YES\n";
   }else if(maxx <= b && minn <= b){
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