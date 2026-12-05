/*### Problem Statement

There is a square melon bread whose surface is divided into a grid with $N$ rows and $N$ columns.  
The hardness of the cell at the $i$\-th row from the top and the $j$\-th column from the left $(1\leq i,j\leq N)$ is $A_{i,j}$.

Takahashi starts eating the melon bread from the top-left cell and eats the cells one at a time. Here, each cell he eats from the $2$\-nd one onward must satisfy all of the following conditions.

-   It is a cell not yet eaten that shares a side with the cell eaten just before it.
-   An even-numbered cell he eats (the $2$\-nd, $4$\-th, $\ldots$) has (strictly) smaller hardness than the cell eaten just before it.
-   An odd-numbered cell he eats (the $3$\-rd, $5$\-th, $\ldots$) has (strictly) greater hardness than the cell eaten just before it.

Find the minimum possible number of cells he eats until he eats the bottom-right cell (**including** the bottom-right cell itself).  
If it is impossible to eat the bottom-right cell while satisfying the conditions, print $-1$.*/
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
        
        if(xx==n && yy==n){
            if((ji && g[xx][yy]>=lastji) ||(!ji && g[xx][yy]>=lastou)){
                return -1;
            }
            return ans+1;
        }
        if(vis[xx][yy] || xx < 1 || yy < 1 || 
        xx > n || yy > n){
            continue;
        }
        vis[x][y]=1;

        if(ji){
            if(g[xx][yy] >= lastji){
                continue;
            }
            dfs(xx,yy,g[xx][yy],lastou,ji^1,ans+1);
        }else {
            if(g[xx][yy]>=lastou){
                continue;
            }
            dfs(xx,yy,lastji,g[xx][yy],ji^1,ans+1);
        }
        vis[x][y]=0;
    }
}
ll dfs2(ll x,ll y,ll lastji,ll lastou,bool ji,ll ans){
    if(x==n && y==n){
        if((ji && g[x][y]>=lastji) ||(!ji && g[x][y]>=lastou)){
            return -1;
        }
        return ans+1;
    }
    for(ll i=0;i<4;i++){
        ll xx=x+dx[i];
        ll yy=y+dy[i];
        if(vis[xx][yy] || xx < 1 || yy < 1 || 
        xx > n || yy > n){
            continue;
        }
        vis[xx][yy]=1;
        if(ji){
            if(g[xx][yy] >= lastji){
                vis[xx][yy]=0;
                continue;
            }
            ll res=dfs2(xx,yy,g[xx][yy],lastou,ji^1,ans+1);
            if(res!=-1){
                vis[xx][yy]=0;
                return res;
            }
        }else {
            if(g[xx][yy]>=lastou){
                vis[xx][yy]=0;
                continue;
            }
            ll res=dfs2(xx,yy,lastji,g[xx][yy],ji^1,ans+1);
            if(res!=-1){
                vis[xx][yy]=0;
                return res;
            }
        }
        vis[xx][yy]=0;
    }
    return -1;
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
    cout << dfs2(1,1,g[1][1],LLONG_MAX,0,1);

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