#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(NULL);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long

using namespace std;

typedef pair<int, int> ii;
typedef long long ll;

const int inf = 1e9+7;

int n, k;
ll ans;
int a[100005], p[100005];
vector<int> v;

void f(){
	int N = sqrt(1e5);
	N++;
	p[1] = 1;
	for(int i=2;i<=N;i++){
		if(p[i]) continue;
		v.pb(i);
		for(int j = i*i; j<=N; j+=i){
			p[j] = 1;
		}
	}
}

int32_t main(){
	fast;
	f();
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	
	map<vector<ii>, int> mp;
	for(int i=1;i<=n;i++){
		vector<ii> t;
		for(auto it: v)
		{
			if(a[i] % it)continue;
		
			t.pb({it, 0});		
			while(a[i] % it == 0){
				a[i] /= it;
				t.back().se ++;
				t.back().se %= k;
			}
			if(t.back().se == 0)t.pop_back();
		}
		
		if(a[i] != 1)t.pb({a[i], 1});
		vector<ii> t2;
		for(auto it: t){
			t2.pb({it.fi, k-it.se});
		}
		ans += mp[t2];
		mp[t] ++;
	}
	cout<<ans<<endl;
}



















