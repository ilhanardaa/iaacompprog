//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

const int inf  = INT_MAX;
const int mod  = 1e9+7;

int n, m, h, t, ansa, ansb;
vector<bool> vis;
vector<vector<int>> graph;

void dfs(int node){
	vis[node] = true;
	set<int> st;
	int cnt = 0;
	for(auto go: graph[node]){
		st.insert(go);
		cnt++;
	}
	//ben h'im
	for(auto go: graph[node]){
		int a = 0, b = 0;
		a = cnt-1;
		if(a<h)break;
		for(int i=0;i<min(h+t, (int)graph[go].size());i++){
			int x = graph[go][i];
			if(x==node)continue;
			if(st.find(x) == st.end()){
				b++;
			}
			else{
				if(a>h){
					b++, a--;
				}
			}
			if(b>=t){
				ansa = node, ansb = go;
				return;
			}
		}
	}
	for(auto go: graph[node]){
		if(vis[go])continue;
		if(ansa)return;
		dfs(go);
	}
}
int32_t main(){
	cin>>n>>m>>h>>t;
	graph.assign(n+5, vector<int>());
	vis.assign(n+5, false);
	for(int i=1;i<=m;i++){
		int a, b;
		cin>>a>>b;
		graph[a].pb(b);
		graph[b].pb(a);
	}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		dfs(i);
	}
	if(!ansa){
		cout<<"NO"<<endl;
		return 0;
	}
	set<int> st, st2;
	int a = 0, b = 0;
	for(auto go: graph[ansa]){
		st.insert(go);
		a++;
	}a--;
	for(int i=0;i<min(h+t, (int)graph[ansb].size());i++){
		int x = graph[ansb][i];
		if(x == ansa)continue;
		if(st.find(x) == st.end()){
			b++;
			st2.insert(x);
		}
		else{
			if(a>h){
				b++, a--;
				st2.insert(x);
			}
		}
		if(b>=t){
			break;
		}
	}
	cout<<"YES"<<endl;
	cout<<ansa<<" "<<ansb<<endl;
	for(auto it: st){
		if(!h)break;
		if(it == ansb)continue;
		if(st2.find(it)==st2.end()){
			cout<<it<<" ";
			h--;
		}
	}cout<<endl;
	for(auto it: st2){
		cout<<it<<" ";
	}cout<<endl;
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









