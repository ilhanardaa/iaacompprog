#include<bits/stdc++.h>
#define lo long long
using namespace std;


typedef tuple<lo, lo, lo> iii;
lo n, m, mnind, dsu[200005], ans, a[200005], mn=LLONG_MAX;
priority_queue<iii, vector<iii>, greater<iii>> edges;


int Find(int x){
    if(dsu[x]<0)return x;
    dsu[x]=Find(dsu[x]);
    return dsu[x];
}
void Union(int x, int y){
    int a=Find(x), b=Find(y);
    if(dsu[a]<dsu[b]){
        dsu[a]+=dsu[b];
        dsu[b]=a;
    }
    else{
        dsu[b]+=dsu[a];
        dsu[a]=b;
    }
    return;
}

int32_t main(){
    cin>>n>>m;
    memset(dsu, -1, sizeof(dsu));
    for(int i=1;i<=n;i++){
        cin>>a[i];
        mn=min(mn, a[i]);
        if(a[i]==mn)mnind=i;
    }
    for(int i=1;i<=n;i++){
        if(i==mnind)continue;
        lo w=mn+a[i];
        edges.push({w, mnind, i});
    }
    for(int i=1;i<=m;i++){
        lo x, y, w;
        cin>>x>>y>>w;
        edges.push({w, x, y});
    }
    while(!edges.empty()){
        lo w, a, b;
        tie(w, a, b)=edges.top();
        edges.pop();
        if(Find(a)==Find(b))continue;
        Union(a, b);
        ans+=w;
    }
    cout<<ans;
}
