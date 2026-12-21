#include<bits/stdc++.h>
using namespace std;


vector<vector<int>> tree;
int n, c[10005], L[10005], ans;
bool vis[10005];
queue<int> q;
int main(){
    cin>>n;
    tree.assign(n+5, vector<int>());
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        tree[i].push_back(x);
        tree[x].push_back(i);
    }
    for(int i=1;i<=n;i++){
        cin>>c[i];
    }
    q.push(1);
    while(!q.empty()){
        int x=q.front();
        q.pop();
        if(vis[x])continue;
        vis[x]=true;
        for(auto it: tree[x]){
            if(vis[it])continue;
            q.push(it);
            L[it]=c[x];
        }
        if(L[x]!=c[x]){
            ans++;
            L[x]=c[x];
        }
    }
    cout<<ans;
}
