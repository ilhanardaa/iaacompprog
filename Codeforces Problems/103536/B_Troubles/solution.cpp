#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long


using namespace std;

typedef pair<int, int> ii;
typedef pair<pair<int, int>, int> ii_i;
typedef tuple<int, int, int> iii;
const int inf  = 1e9;
const int mod  = 1e9+7;
//~ const int mod2 = 999983;
const int N = 2e6+1;
//~ const int N = 10;
typedef long long ll;

int n;
ii a[300005];
vector<ii> v;
int dp[300005];
double intersect(ii p1, ii p2){
	return (double)(p2.se-p1.se)/(p1.fi-p2.fi);
}
bool check(ii p1, ii p2, int x){
	int v1 = p1.fi*x + p1.se;
	int v2 = p2.fi*x + p2.se;
	return v1 < v2;
}
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
	}
	sort(a+1, a+n+1, greater<ii>());
	int last = -1;
	v.pb({0, 0}); //1 indeks :)
	for(int i=1;i<=n;i++){
		if(a[i].se>last){
			v.pb(a[i]);
			last = a[i].se;
		}
	}
	deque<ii> dq;
	dq.pb({v[1].fi, 0});
	for(int i=1;i<v.size();i++){
		while(dq.size()>=2){
			ii p1 = dq.front();
			dq.pop_front();
			ii p2 = dq.front();
			if(check(p1, p2, v[i].se)){
				dq.push_front(p1);
				break;
			}
		}
		dp[i] = dq.front().fi*v[i].se + dq.front().se;
		ii p1 = {v[i+1].fi, dp[i]};
		while(dq.size()>=2){
			ii p2 = dq.back();
			dq.pop_back();
			ii p3 = dq.back();
			if(intersect(p1, p3) > intersect(p2, p3)){
				dq.pb(p2);
				break;
			}
		}
		dq.pb(p1);
	}
	cout<<dp[v.size()-1]<<endl;
}


//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz










