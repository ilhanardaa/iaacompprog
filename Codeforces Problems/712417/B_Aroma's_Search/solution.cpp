#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(NULL);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;

typedef pair<int, int> ii;
typedef long long ll;

const int inf = 1e9+7;

int ans;
int ax, ay, bx, by;
int s1, s2, t;
int sz = 1;

ii c[200005];

int check(int ind){
	
	int T = t, res = 1;
	T -= abs(s1 - c[ind].fi) + abs(s2 - c[ind].se);
	//~ cerr<<T<<"a "<<endl;

	if(T<0)return 0;
	for(int i = ind-1;i>=1;i--){
		//~ cerr<<i<<endl;
		T -= (abs(c[i+1].fi - c[i].fi) + abs(c[i+1].se - c[i].se));
		//~ cerr<<T<<" b"<<endl;
		if(T<0)return res;
		res++;
	}
	T -= abs(c[1].fi- c[ind+1].fi) + abs(c[1].se - c[ind+1].se);
	if(T<0)return res;
	res++;
	for(int i = ind+2;i<=sz;i++){
		T -= abs(c[i-1].fi - c[i].fi) + abs(c[i-1].se - c[i].se);
		if(T<0)return res;
		res++;
	}
	return res;
}
int32_t main(){
	fast;
	cin>>c[1].fi>>c[1].se>>ax>>ay>>bx>>by;
	cin>>s1>>s2>>t;
	int i = 1;
	while(c[i].fi <= 2e16 && c[i].se <= 2e16){
		sz++;
		i++;
		c[i].fi = c[i-1].fi * ax + bx;
		c[i].se = c[i-1].se * ay + by;
		//~ cout<<c[i].fi<<" .. "<<c[i].se<<endl;
	}
	for(i=1;i<=sz;i++){
		//~ cout<<check(i)<<" .. "<<i<<endl;
		ans = max(ans, check(i));
	}
	cout<<ans<<endl;
}


















