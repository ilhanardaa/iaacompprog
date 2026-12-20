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

int N, M, k;
int ans[300005], ST[1200005], mp[300005];
pair<int, ii> inp[300005];
vector<int> goal, com[300005];
vector<vector<int>> own;
inline void init(){
	for(int i=1;i<=4*M;i++)ST[i] = 0;
}
inline void update(int ind, int l, int r, int s, int f, int v){
	if(l>f || r<s)return;
	if(l>=s && r<=f){
		ST[ind] += v;
		if(ST[ind]>=1e9)ST[ind] = 1e9;
		return;
	}
	int m = (l+r)/2;
	update(ind*2, l, m, s, f, v);
	update(ind*2+1, m+1, r, s, f, v);
}
inline int query(int ind, int l, int r, int u){
	//~ if(u<l || u>r)return 0;
	if(l==r)return ST[ind];
	int t = 0;
	int m = (l+r)/2;
	if(u<=m)t = query(ind*2, l, m, u);
	else t = query(ind*2+1, m+1, r, u);
	return min((int)1e9, t + ST[ind]);
}
void bfs(){
	queue<ii> q;
	q.push({1, k});
	int last = 0;
	while(!q.empty()){
		int l, r;
		tie(l, r) = q.front();
		q.pop();
		//~ if(l>r)continue;
		int m = (l+r)/2;
		if(mp[m])
			cout<<m<<" .. "<<endl;
		mp[m] = 1;
		if(last>m){
			last = 0;
			init();
		}
		for(int i=last+1;i<=m;i++){
			if(inp[i].fi<=inp[i].se.fi)update(1, 1, M, inp[i].fi, inp[i].se.fi, inp[i].se.se);
			else{
				update(1, 1, M, inp[i].fi, M, inp[i].se.se);
				update(1, 1, M, 1, inp[i].se.fi, inp[i].se.se);
			}
		}
		int rl = m+1, lr = m-1;
		int lm = (l+lr)/2, rm = (rl+r)/2;
		for(auto it: com[m]){
			int cur = 0;
			for(auto it2: own[it]){
				cur += query(1, 1, M, it2);
				if(cur>=1e9)break;
			}
			if(cur>=goal[it]){
				ans[it] = min(ans[it], m);
				if(l<=lr)com[lm].pb(it);
			}
			else if(rl<=r){
				com[rm].pb(it);
			}
		}
		if(l<=lr)q.push({l, lr});
		if(rl<=r)q.push({rl, r});
		last = m;
	}
	
}
int32_t main(){
	fast;
	cin>>N>>M;
	goal.assign(N+5, 0);
	own.assign(N+5, vector<int>());
	for(int i=1;i<=M;i++){
		int a;
		cin>>a;
		own[a].pb(i);
	}
	for(int i=1;i<=N;i++){
		cin>>goal[i];
		ans[i] = inf;
	}
	cin>>k;
	for(int i=1;i<=k;i++){
		cin>>inp[i].fi>>inp[i].se.fi>>inp[i].se.se;
	}
	for(int i=1;i<=N;i++){
		com[(1+k)/2].pb(i);
	}
	bfs();
	for(int i=1;i<=N;i++){
		cout<<(ans[i] == inf ? "NIE" : to_string(ans[i]))<<endl;
	}
}















