#include<bits/stdc++.h>
using namespace std;

vector<int> c;
void bfs(vector<vector<int>> graph, int r, int n){
    queue<int> q;
    vector<bool> vis(n+1, false);
    q.push(r);
    c[r]=1;
    while(!q.empty()){
        int x=q.front();
        q.pop();
        vis[x]=true;
        for(auto it: graph[x]){
            if(vis[it])continue;
            vis[x]=true;

            q.push(it);
            c[it]=c[x]^1;
        }
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        vector<vector<int>> graph(n+1, vector<int>());
        c.assign(n+1, int());
        c[0]=2;
        for(int i=1;i<=m;i++){
            int x, y;
            cin>>x>>y;
            graph[x].push_back(y);
            graph[y].push_back(x);
        }
        bfs(graph, 1, n);
        int a=0, b=0;
        for(auto it: c){
            if(it==1)a++;
            else if(!it) b++;
        }
        if(a<=b){
            cout<<a<<endl;
            int i=0;
            for(auto it: c){
                if(it==1)cout<<i<<" ";
                i++;
            }
        }
        else{
            cout<<b<<endl;
            int i=0;
            for(auto it: c){
                if(!it)cout<<i<<" ";
                i++;
            }
        }
        cout<<endl;
    }

}
