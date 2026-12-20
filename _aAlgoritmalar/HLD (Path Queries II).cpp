#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long 

using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

const int inf = INT_MAX;
const int mod = 1e9+7;

int n, q, t;
int arr[200005], par[200005], dep[200005], sub[200005], tin[200005], root[200005]/* heavy path'in root'u*/, ST[800005];
vector<vector<int>> graph;

//~ void init(int ind, int l, int r){
    //~ if(l==r){
        //~ ST[ind] = arr[unind[l]];
        //~ return;
    //~ }
    //~ int m = (l+r)/2;
    //~ init(ind*2, l, m);
    //~ init(ind*2+1, m+1, r);
    //~ ST[ind] = max(ST[ind*2], ST[ind*2+1]);
//~ }
inline void update(int ind, int l, int r, int u, int v){
    if(l>u || r<u)return;
    if(l==r){
        ST[ind] = v;
        return;
    }
    int m = (l+r)/2;
    update(ind*2, l, m, u, v);
    update(ind*2+1, m+1, r, u, v);
    ST[ind] = max(ST[ind*2], ST[ind*2+1]);
}
inline int query(int ind, int l, int r, int s, int f){
    if(l>f || r<s)return -inf;
    if(l>=s && r<=f)return ST[ind];
    int m = (l+r)/2;
    return max(query(ind*2, l, m, s, f), query(ind*2+1, m+1, r, s, f));
}
inline void predfs(int node){
    sub[node] = 1;
    for(auto go: graph[node]){
        if(go == par[node])continue;
        par[go] = node;
        dep[go] = dep[node]+1;
        predfs(go);
        sub[node] += sub[go];
    }
}
inline void dfs(int node){
    if(!root[node])root[node] = node;
    tin[node] = ++t;
    int mx = -1, ind;
    for(auto go: graph[node]){
        if(go == par[node])continue;
        if(sub[go] > mx)mx = sub[go], ind = go;
    }
    if(mx == -1)return; // leaf
    root[ind] = root[node];
    dfs(ind);
    for(auto go: graph[node]){
        if(go == par[node] || go == ind)continue;
        dfs(go);
    }
}
inline int find(int a, int b){
    int res = 0;
    while(true){
        //~ cerr<<a<<" .. "<<b<<" :: "<<tin[a]<<" .. "<<tin[b]<<endl;
        if(dep[a]<dep[b])swap(a, b);
        if(root[a] == root[b]){
            res = max(res, query(1, 1, n, tin[b], tin[a]));
            break;
        }
        if(dep[root[a]]<dep[root[b]])swap(a, b);
        res = max(res, (root[a] == a ? arr[a] : query(1, 1, n, tin[root[a]], tin[a])));
        a = par[root[a]];
    }
    return res;
}

int32_t main(){
    fast;
    cin>>n>>q;
    graph.assign(n+5, vector<int>());
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    for(int i=1;i<n;i++){
        int a, b;
        cin>>a>>b;
        graph[a].pb(b);
        graph[b].pb(a);
    }
    par[1] = 0;
    predfs(1);
    dfs(1);
    for(int i=1;i<=n;i++)update(1, 1, n, tin[i], arr[i]);
    while(q--){
        int type;
        cin>>type;
        if(type == 1){
            int u, v;
            cin>>u>>v;
            arr[u] = v;
            update(1, 1, n, tin[u], v);
        }
        else{
            int a, b;
            cin>>a>>b;
            cout<<find(a, b)<<" ";
        }
    }cout<<endl;
}
















