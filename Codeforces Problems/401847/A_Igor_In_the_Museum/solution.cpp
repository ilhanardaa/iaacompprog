#include<bits/stdc++.h>
using namespace std;

char C[1005][1005];
int n, m, k, ans[1005][1005];
pair<int, int> pre[1005][1005];
bool vis[1005][1005];


int dfs(int i, int j){
    int t=0;
    vis[i][j]=true;
    if(C[i+1][j]=='.'){
        if(!vis[i+1][j]){
            t+=dfs(i+1, j);
            vis[i+1][j]=true;
            pre[i+1][j]={i, j};
        }
    }
    else t++;
    if(C[i-1][j]=='.'){
        if(!vis[i-1][j]){
            t+=dfs(i-1, j);
            vis[i-1][j]=true;
            pre[i-1][j]={i, j};
        }
    }
    else t++;
    if(C[i][j+1]=='.'){
        if(!vis[i][j+1]){
            t+=dfs(i, j+1);
            vis[i][j+1]=true;
            pre[i][j+1]={i, j};
        }
    }
    else t++;
    if(C[i][j-1]=='.'){
        if(!vis[i][j-1]){
            t+=dfs(i, j-1);
            vis[i][j-1]=true;
            pre[i][j-1]={i, j};
        }
    }
    else t++;
    return t;
}
int setans(int i, int j){
    if(ans[i][j])return ans[i][j];
    int x=setans(pre[i][j].first, pre[i][j].second);
    return ans[i][j]=x;
}
int main(){
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>C[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(C[i][j]=='*')continue;
            if(vis[i][j])continue;
            ans[i][j]=dfs(i, j);
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(C[i][j]=='*')continue;
            if(ans[i][j])continue;
            setans(i, j);
        }
    }
    for(int i=1;i<=k;i++){
        int x, y;
        cin>>x>>y;
        cout<<ans[x][y]<<endl;
    }
}
