#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define long long int
using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;


int n, m, k, ans;
vector<int> dsu, v;
stack<iii> st;
set<pair<int, int>> S[400005];
map <pair<int, int>, vector<pair<int, int>>> mp;

inline int Find(int a){
	if(dsu[a]<0)return a;
	else return Find(dsu[a]);
}
void Union(int x, int y){
	int a=Find(x), b=Find(y);
	if(a==b)return;
	if(dsu[a]<dsu[b]){
		st.push({b, a, dsu[b]});		
		dsu[a]+=dsu[b];
		dsu[b]=a;
	}
	else{
		st.push({a, b, dsu[a]});
		dsu[b]+=dsu[a];
		dsu[a]=b;
	}
	ans--;
}

void Undoo(){
	int a=get<0>(st.top()), b=get<1>(st.top());
	dsu[a]=get<2>(st.top());
	dsu[b]-=dsu[a];
	ans++;
	st.pop();
}
inline void update(int ind, int l, int r, int s, int f, int v1, int v2){
	if(l>f || r<s)return;
	if(l>=s && r<=f){
		S[ind].insert({v1, v2});
		return;
	}
	int m= (l+r)/2;
	update(ind*2, l, m, s, f, v1, v2);
	update(ind*2+1, m+1, r, s, f, v1, v2);
	return;
}

inline void dfs(int ind, int l, int r){	
	int cnt=0;
	for(auto it: S[ind]){
		if(Find(it.fi)==Find(it.se))continue;
		Union(it.fi, it.se);
		cnt++;
	}
	if(l==r){
		v[l-1]=ans;
		for(int i=1;i<=cnt;i++)Undoo();
		return;
	}
	int m= (l+r)/2;
	dfs(ind*2, l, m);
	dfs(ind*2+1, m+1, r);
	for(int i=1;i<=cnt;i++)Undoo();
}
int32_t main(){
	fast;
	cin>>n>>m>>k;
	ans=n;
	dsu.assign(n+5, -1);
	v.assign(k+5, 0);
	for(int i=1;i<=m;i++){
		int a, b;
		cin>>a>>b;
		int temp=max(a, b);
		a=min(a, b);
		b=temp;
		mp[{a, b}].pb({1, k+1});
	}
	for(int i=1;i<=k;i++){
		int a, b, c;
		cin>>a>>b>>c;
		int temp=max(b, c);
		b=min(b, c);
		c=temp;
		if(a==1){
			mp[{b, c}].pb({i+1, k+1});
		}
		if(a==2){
			mp[{b, c}].back().se =i;
		}
	}
	for(auto it: mp){
		for(auto it2: it.se){
			
			update(1, 1, k+1, it2.fi, it2.se, it.fi.fi, it.fi.se);
		}
	}
	//~ cout<<"aa"<<k<<endl;
	dfs(1, 1, k+1);
	for(int i=0;i<=k;i++)cout<<v[i]<<" ";
	cout<<endl;
}



