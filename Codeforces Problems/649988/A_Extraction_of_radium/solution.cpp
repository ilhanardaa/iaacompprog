//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

const int inf  = INT_MAX;
const int mod  = 1e9+7;

int n, m, q, cur;
ii row[200005], col[200005];
vector<multiset<int>> st;
void update(int i, int j, int x){
	if(x > row[i].fi){
		if(st[row[i].se].find(row[i].fi)!=st[row[i].se].end()){
			cur--;
			st[row[i].se].erase(st[row[i].se].find(row[i].fi));
		}
		if(x>col[j].se){
			cur++;
			st[j].insert(x);
		}
		row[i].fi = x;
		row[i].se = j;
	}
	if(x > col[j].se){
		col[j].se = x;
	}
	while(!st[j].empty()){
		if(*st[j].begin()>=x)break;
		st[j].erase(st[j].begin());
		cur--;
	}
	return;
}
int32_t main(){
	fast;	
	cin>>n>>m>>q;
	int a[n+5][m+5];

	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j];
			row[i] = row[i].fi < a[i][j] ? make_pair(a[i][j], j): row[i];
			col[j] = col[j].fi < a[i][j] ? make_pair(a[i][j], i): col[j];
		}
	}

	st.assign(m+5, multiset<int>());
	for(int i=1;i<=n;i++){
		st[row[i].se].insert(row[i].fi);
		cur++;
	}
	for(int i=1;i<=m;i++){
		update(col[i].se, i, col[i].fi);
	}
	while(q--){
		int i, j, x;
		cin>>i>>j>>x;
		update(i, j, x);
		cout<<cur<<endl;
	}
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









