#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> graph;

int bfs(int n, int k, int c[]){
    int ans=n;
    queue<int> q;
    vector<bool> vis;
    vis.assign(n+1, false);
    for(int i=1;i<=n;i++){
        if(c[i]<=1){
            q.push(i);
        }
    }
    q.push(0);
    while(!q.empty() && k){
        int ind=q.front();
        q.pop();
        vis[ind]=true;
        if(ind)ans--;
        for(auto it: graph[ind]){
            c[it]--;
            if(c[it]==1 && !vis[it]){
                q.push(it);
                vis[it]=true;
            }
        }
        if(!ind && !q.empty()){
            q.push(0);
            k--;
        }
    }
    return ans;
}
int main(){
    int t;
    //cin>>t;
    scanf("%d",&t);
    while(t--){
        int n, k;
        //cin>>n>>k;
        scanf("%d %d",&n, &k);
        graph.assign(n+1, vector<int>());
        int c[n+1]={0};
        for(int i=1;i<n;i++){
            int x, y;
           //cin>>x>>y;
            scanf("%d %d",&x, &y);
            c[x]++;
            c[y]++;
            graph[x].push_back(y);
            graph[y].push_back(x);
        }
        //cout<<bfs(n, k, c)<<endl   ;
        printf("%d\n", bfs(n, k, c));
    }

}
