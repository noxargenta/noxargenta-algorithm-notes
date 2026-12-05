#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define endl '\n'
#define ll long long
#define ull unsigned long long
ll inf= LLONG_MAX;
ll g[600][600];
bool vis[600][600];
ll n;
ll dx[]={1,0,-1,0};
ll dy[]={0,1,0,-1};
ll dfs(ll x,ll y,ll lastji,ll lastou,bool ji,ll ans){
    for(ll i=0;i<4;i++){
        ll xx=x+dx[i];
        ll yy=y+dy[i];
        if(vis[xx][yy] || xx < 1 || yy < 1 || 
        xx > n || yy > n){
            continue;
        }
        if(ji){
            if(g[xx][yy] >= lastji){
                continue;
            }
            ans++;
            ji ^=1;
            

            lastji = g[xx][yy];
            
        }else {
            if(g[xx][yy]>=lastou){
                continue;
            }
            ans++;
            ji^=1;
            lastou = g[xx][yy];
        }
        if(xx==n && yy==n){
            return ans+1;

        }
        vis[xx][yy] = 1;
        return min(dfs(xx,yy,lastji,lastou,ji,ans),ans);
    }
}
void solve() {
    cin >> n;
    memset(vis,0,sizeof(vis));
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=n;j++){
            cin >> g[i][j];
        }
    }
    vis[1][1]=1;
    dfs(1,1,g[1][1],LLONG_MAX,0,1);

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