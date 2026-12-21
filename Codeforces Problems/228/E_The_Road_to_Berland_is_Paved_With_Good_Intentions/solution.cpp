//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;




int n, m;
vector<int> dsu;
vector<bool> _set;
int Find(int x){
	if(dsu[x]<0)return x;
	return dsu[x] = Find(dsu[x]);
}
void Union(int x, int y){
	int a = Find(x), b = Find(y);
	if(a == b)return;
	if(dsu[a]<dsu[b]){
		dsu[a] += dsu[b];
		dsu[b] = a;
	}
	else{
		dsu[b] += dsu[a];
		dsu[a] = b;
	}
}
int32_t main(){
	fast;
	cin>>n>>m;
	dsu.assign(2*n+5, -1);
	//a -> true |||  a+n -> false
	for(int i=1;i<=m;i++){
		int a, b, x;
		cin>>a>>b>>x;
		if(x==1){
			Union(a, b);
			Union(a+n, b+n);
		}
		else{
			Union(a, b+n);
			Union(b, a+n);
		}
	}
	vector<vector<int>> v;
	v.assign(2*n+5, vector<int>());
	for(int i=1;i<=n;i++){
		if(Find(i) == Find(i+n)){
			cout<<"Impossible"<<endl;
			return 0;
		}
	}
	for(int i=1;i<=2*n;i++){
		v[Find(i)].pb(i);
	}
	vector<int> ans; 
	_set.assign(n+5, false);
	for(auto node: v){
	for(auto it: node){
		if(it>n){
			_set[it-n] = true;
		}
		else if(!_set[it]){
			ans.pb(it);
			_set[it] = true;
		}
	}
	}	
	cout<<ans.size()<<endl;
	for(auto it: ans)cout<<it<<" ";
}























