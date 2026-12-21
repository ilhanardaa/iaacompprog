#include<bits/stdc++.h>
#define int long long
using namespace std;

int n, k, ans;
int v[200005];
vector<bool> vis;

vector<vector<int>> graph;
int dfs(int ind, int val, int val2){
    v[ind]=val;
    vis[ind]=true;
    for(auto it: graph[ind]){
        if(vis[it])continue;

        vis[it]=true;
        val2+=dfs(it, val+1, 0)+1;
    }
    v[ind]-=val2;
    return val2;
}


int32_t main(){
    cin>>n>>k;
    vis.assign(n+1, false);
    graph.assign(n+1, vector<int>());
    for(int i=1;i<n;i++){
        int x, y;
        cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    dfs(1, 0, 0);
    sort(v+1, v+n+1, greater<int>());
    for(int i=1;i<=k;i++){
        ans+=v[i];
    }
    cout<<ans;
}

