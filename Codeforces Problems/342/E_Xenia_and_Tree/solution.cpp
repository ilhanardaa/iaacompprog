//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
 
const int inf  = 1e9+7;
const int mod  = 1e9+7;

int n, m;
int par[100005], sz[100005], dep[100005], lca[22][100005], sub[100005];
vector<bool> vis;
vector<vector<int>> graph;
void calc_sz(int node, int par){
    sz[node] = 1;
    for(auto go: graph[node]){
        if(go == par || vis[go])continue;
        calc_sz(go, node);
        sz[node] += sz[go];
    }
}
int find_centroid(int node, int par, int r){
    for(auto go: graph[node]){
        if(go == par || vis[go])continue;
        if(sz[go] >= (sz[r]+1)/2){
            return find_centroid(go, node, r);
        }
    }
    return node;
}
void init_centroid(int node, int p){
    calc_sz(node, node);
    int c = find_centroid(node, -1, node);
    par[c] = p;
    vis[c] = true;
    for(auto go: graph[c]){
        if(vis[go])continue;
        init_centroid(go, c);
    }
}
void predfs(int node, int par){
    lca[0][node] = par;
    sub[node] = inf;
    for(auto go: graph[node]){
        if(go == par)continue;
        dep[go] = dep[node]+1;
        predfs(go, node);
    }
}
void calc_lca(){
    for(int i=1;i<20;i++){
        for(int j=1;j<=n;j++){
            if(dep[j] < (1<<i)){
                lca[i][j] = -1;
                continue;
            }
            lca[i][j] = lca[i-1][lca[i-1][j]];
        }
    }
}
int dist(int a, int b){
    int res = 0;
    if(dep[a] < dep[b])swap(a, b);
    int x = dep[a] - dep[b];
    //~ cerr<<a<<" .. "<<b<<" .. "<<x<<endl;
    res += x;
    for(int i=0;x;x>>=1, i++)if(x&1)a = lca[i][a];
    //~ cerr<<a<<" .. "<<b<<".. "<<res<<endl;
    if(a == b)return res;
    for(int i=19;i>=0;i--){
        if(lca[i][a] == -1 || lca[i][a] == lca[i][b])continue;
        a = lca[i][a];
        b = lca[i][b];
        res += (1<<i)*2;
    }
    return res + 2;
}
void update(int node){
    int go = node;
    while(go != -1){
        sub[go] = min(sub[go], dist(node, go));
        go = par[go];
    }
}
int query(int node){
    int res = sub[node];
    int go = par[node];
    while(go != -1){
        res = min(res, sub[go] + dist(node, go));
        go = par[go];
    }
    return res;
}
int32_t main(){
	fast;
    cin>>n>>m;
    vis.assign(n+5, false);
    graph.assign(n+5, vector<int>());
    for(int i=1;i<n;i++){
        int a, b;
        cin>>a>>b;
        graph[a].pb(b);
        graph[b].pb(a);
    }
    init_centroid(1, -1);
    predfs(1, -1);
    calc_lca();
    update(1);
    while(m--){
        int type, node;
        cin>>type>>node;
        if(type == 1){
            update(node);
        }
        else{
            //~ int r;
            //~ cin>>r;
            //~ cerr<<dist(node, r)<<endl;
            cout<<query(node)<<endl;
        }
    }
}
 
 
 
 
 
 
//~ Ogrendigim blog 
//~ https://codeforces.com/blog/entry/81661
 
 
 
 
 
 
 
