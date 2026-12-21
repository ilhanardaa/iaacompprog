//~ #pragma GCC optimize("O3,unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h> 
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define zort sort
//~ #define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef tuple<int, int, int, int> iiii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;

vector<set<int>> st;
vector<vector<int>> graph;
vector<iiii> input;
vector<int> ans;
int pind[100005], inpind[100005];
int n, q;
void solve(int node){
	
	if(inpind[node]==-1){
		return;
	}
	for(int i=inpind[node];get<0>(input[i])==node;i++){
		int x, l, r, ind;
		tie(x, l, r, ind)= input[i];
		auto val=st[node].lower_bound(l);
		if(val==st[node].end() || *val>r){
			ans[ind]=0;
		}
		else ans[ind]=1;
	}
}
void dfs(int node, int par){
	for(auto go: graph[node]){
		if(go==par)continue;
		dfs(go, node);
		if(st[node].size()<st[go].size()){
			swap(st[node], st[go]);
		}
		for(auto it: st[go])st[node].insert(it);
	}
	//~ if(mx!=node)swap(st[node], st[mx])/*st[node].swap(st[mx])*/;
	//~ for(auto it: graph[node]){
		//~ if(it==par || it==mx)continue;
		//~ for(auto it2: st[it]){
			//~ st[node].insert(it2);
		//~ }
	//~ }
	st[node].insert(pind[node]);
	solve(node);
}
int32_t main(){	
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n>>q;
		st.assign(n+5, set<int>());
		graph.assign(n+5, vector<int>());
		ans.assign(q+5, 0);
		memset(inpind, -1, sizeof(inpind));
		input.clear();
		for(int i=1;i<n;i++){
			int a, b;
			cin>>a>>b;
			graph[a].pb(b);
			graph[b].pb(a);
		}
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
			pind[a]=i;
		}
		for(int i=1;i<=q;i++){
			int l, r, x;
			cin>>l>>r>>x;
			input.pb({x, l, r, i});
		}
		zort(input.begin(), input.end());
		for(int i=0;i<q;i++){
			inpind[get<0>(input[i])]=i;
			while(get<0>(input[i]) == get<0>(input[i+1])){
				i++;
			}
		}
		dfs(1, 0);
		for(int i=1;i<=q;i++){
			if(ans[i])cout<<"YES"<<endl;
			else cout<<"NO"<<endl;
		}
		cout<<endl;
	}	
}
