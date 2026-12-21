#include<bits/stdc++.h>
using namespace std;

int n, m, A=1, J;
vector<vector<int>> graph, ans;
vector<bool> vis, c;
vector<int> bos;
void dfs(int ind){
    ans[A].push_back(ind);
    vis[ind]=true;
    for(auto it: graph[ind]){
        if(vis[it])continue;
        dfs(it);
    }
}
int main(){
    cin>>n>>m;
    graph.assign(n+1, vector<int>());
    ans.assign(n+1, vector<int>());
    vis.assign(n+1, false);
    c.assign(n+1, false);
    for(int i=1;i<=m;i++){
        int x, y;
        cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
        c[x]=true;
        c[y]=true;
    }
    for(int i=1;i<=n;i++){
        if(!c[i]){
            bos.push_back(i);
            J++;
        }
    }
    for(int i=1;i<=n;i++){
        if(vis[i])continue;
        if(!c[i])continue;
        dfs(i);
        A++;
    }
    int j=0;
    for(int i=1;i<=n;i++){
        if(!ans[i].size()){
            if(J<0){
                cout<<-1;
                return 0;
            }
            break;
        }
        if(ans[i].size()>3){
            cout<<-1;
            return 0;
        }
        if(ans[i].size()==2){
            J--;
        }
        //cout<<ans[i].size()<<" "<<i<<endl;
    }
    int left=n/3;
    for(int i=1;i<=n;i++){
        if(!ans[i].size())break;
        for(auto it: ans[i]){
            cout<<it<<" ";
        }
        if(ans[i].size()==2){
            cout<<bos[j];
            j++;
        }
        cout<<endl;
        left--;
    }
    for(int i=1;i<=left;i++){
        for(int k=1;k<=3;k++){
            cout<<bos[j]<<" ";
            j++;
        }
        cout<<endl;
    }



}
