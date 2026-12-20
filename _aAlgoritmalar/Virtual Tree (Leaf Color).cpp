#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

const int mod = 998244353;
const int inf = 1e9+7;

int n, t, ans;
int a[200005], dep[200005], tin[200005], tout[200005], bl[22][200005], dp[200005];
vector<int> nodes;
vector<vector<int>> graph, c, vir;
void predfs(int node, int par){
    tin[node] = t++;
    bl[0][node] = par;
    for(auto go: graph[node]){
        if(go == par)continue;
        dep[go] = dep[node]+1;
        predfs(go, node);
    }
    tout[node] = t++;
}
bool cmp(int a, int b){
    return tin[a] < tin[b];
}
void pre_lca(){
    for(int k=1;k<20;k++){
        for(int i=1;i<=n;i++){
            if(dep[i] < (1<<k))continue;
            bl[k][i] = bl[k-1][bl[k-1][i]];
        }
    }
}
int lca(int a, int b){
    if(dep[a] < dep[b])swap(a, b);
    int x = dep[a] - dep[b];
    for(int k=0;x;x>>=1, k++)if(x&1)a = bl[k][a];
    if(a == b)return a;
    for(int i=19;i>=0;i--){
        if(bl[i][a] != bl[i][b]){
            a = bl[i][a];
            b = bl[i][b];
        }
    }
    return bl[0][a];
}
void dfs(int node, int col){
    //~ cerr<<node<<" .. "<<col<<endl;
    dp[node] = 1;
    for(auto go: vir[node]){
        dfs(go, col);
        dp[node] = dp[node] * (dp[go]+1) % mod;
    }
    if(a[node] != col)dp[node] = (dp[node] + mod - 1)%mod;
    for(auto go: vir[node]){
        if(a[node] != col)ans = (ans + mod - dp[go]) % mod;
    }
    
    ans = (ans + dp[node]) % mod;
}
void solve(int r, int col){
    dfs(r, col);
    //~ cout<<col<<" .ans. "<<" .ans. "<<ans<<endl;
}

int32_t main(){
    cin>>n;
    graph.assign(n+5, vector<int>());
    vir.assign(n+5, vector<int>());
    memset(bl, -1, sizeof(bl));
    c.assign(n+5, vector<int>());
    for(int i=1;i<=n;i++){
        cin>>a[i];
        c[a[i]].pb(i);
    }
    for(int i=1;i<n;i++){
        int a, b;
        cin>>a>>b;
        graph[a].pb(b);
        graph[b].pb(a);
    }
    predfs(1, -1);
    pre_lca();
    for(int i=1;i<=n;i++){
        sort(c[i].begin(), c[i].end(), cmp);
    }
    for(int i=1;i<=n;i++){
        if(!c[i].size())continue;
        nodes.clear();
        int last = -1;
        for(auto node: c[i]){
            nodes.pb(node);
            if(last == -1){
                last = node;
                continue;
            }
            int l = lca(node, last);
            if(l != last)nodes.pb(l);
            last = node;
        }
        sort(nodes.begin(), nodes.end(), cmp);
        stack<int> s;
        for(auto node: nodes){
            //~ cerr<<node<<" virtr "<<i<<endl;
            if(!s.empty() && s.top()==node)continue;
            while(!s.empty() && tout[s.top()] < tout[node]){
                s.pop();
            }
            if(!s.empty()){vir[s.top()].pb(node);}
            s.push(node);
        }
        solve(nodes.front(), i);//root, color
        for(auto node: nodes){
            vir[node].clear();
        }
    }
    cout<<ans<<endl;
}





















