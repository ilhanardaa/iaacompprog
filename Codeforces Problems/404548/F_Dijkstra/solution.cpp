#include<bits/stdc++.h>
using namespace std;


typedef tuple<int, int, int> iii;
typedef pair<int, int> ii;
typedef vector<ii> vii;
typedef vector<vector<ii>> vvii;
int n, m;
vvii graph;
vector<int> pre;
vector<bool> vis;
priority_queue<iii, vector<iii>, greater<iii>> pq;

int main(){
    cin>>n>>m;
    graph.assign(n+1, vii());
    pre.assign(n+1, -1);
    vis.assign(n+1, false);
    //dist.assign(n+1, int());
    for(int i=1;i<=m;i++){
        int x, y, w;
        cin>>x>>y>>w;
        graph[x].push_back({y, w});
        graph[y].push_back({x, w});
    }
    pq.push({0, 1, 0});//w, cur, pre
    while(!pq.empty()){
        int w, cur, prev;
        tie(w, cur, prev)=pq.top();
        pq.pop();
        if(vis[cur])continue;
        vis[cur]=true;
        //dist[cur]=w;
        pre[cur]=prev;
        for(auto it: graph[cur]){
            int nxtW=w+it.second, nxtN=it.first;
            if(vis[nxtN])continue;
            pq.push({nxtW, nxtN, cur});
        }
    }
    vector<int> ans;
    if(pre[n]==-1){
        cout<<-1;
        return 0;
    }
    for(int i=n;i>0;){
        ans.push_back(i);
        i=pre[i];
    }
    reverse(ans.begin(), ans.end());
    for(auto it: ans){
        cout<<it<<" ";
    }
}
