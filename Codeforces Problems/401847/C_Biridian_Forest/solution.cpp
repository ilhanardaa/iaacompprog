#include<bits/stdc++.h>
#define f first
#define s second
using namespace std;


int n, m, D;
long long ans;//desperate times bring desperate measures
pair<int, int> E, B;
char C[1005][1005];
int d[1005][1005];
bool vis[1005][1005];

void bfs(pair<int, int> S){
    queue<pair<int, int>> q;
    q.push({S.f, S.s});
    vis[S.f][S.s]=true;
    while(!q.empty()){
        int i=q.front().f;
        int j=q.front().s;
        q.pop();
        if(C[i+1][j]!='T' && i<n && !vis[i+1][j]){
            q.push({i+1, j});
            d[i+1][j]=d[i][j]+1;
            vis[i+1][j]=true;
        }
        if(C[i-1][j]!='T' && i>1 && !vis[i-1][j]){
            q.push({i-1, j});
            d[i-1][j]=d[i][j]+1;
            vis[i-1][j]=true;
        }
        if(C[i][j+1]!='T' && j<m && !vis[i][j+1]){
            q.push({i, j+1});
            d[i][j+1]=d[i][j]+1;
            vis[i][j+1]=true;
        }
        if(C[i][j-1]!='T' && j>1 && !vis[i][j-1]){
            q.push({i, j-1});
            d[i][j-1]=d[i][j]+1;
            vis[i][j-1]=true;
        }
    }

}
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>C[i][j];
            if(C[i][j]=='E')E={i, j};
            else if(C[i][j]=='S')B={i, j};
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==E.f && j==E.s)continue;
            d[i][j]=100000000;
        }
    }
    bfs(E);
    D=d[B.f][B.s];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            int val=C[i][j]-'0';
            if(val<1 || val>9)continue;
            if(d[i][j]>D)continue;
            ans+=val;
        }
    }
    cout<<ans;
}
