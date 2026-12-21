#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> graph;
int n, m, ans;
int calc(int x){
    if(x<2)return 0;
    //x'in 2'lisini dondurecegiz
    return x*(x-1)/2;
}
void f(int ind){
    int a[n+1]={0};
    for(auto it: graph[ind]){
        for(auto it2: graph[it]){
            if(it2==ind)continue;
            a[it2]++;
        }
    }
    for(int i=1;i<=n;i++){
        ans+=calc(a[i]);
    }

}
int main(){
    cin>>n>>m;
    graph.assign(n+1, vector<int>());
    for(int i=1;i<=m;i++){
        int x, y;
        cin>>x>>y;
        graph[x].push_back(y);
    }
    for(int i=1;i<=n;i++){
        f(i);
    }
    cout<<ans;
}
