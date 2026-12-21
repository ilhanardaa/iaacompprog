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


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m;
		cin>>n>>m;
		iii inp[n+5];
		int a[n+5], d[n+5], ans[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans[i] = -1;
		}
		for(int i=1;i<=n;i++){
			char c;
			cin>>c;
			if(c == 'L')d[i] = 0;
			else d[i] = 1;
		}
		for(int i=1;i<=n;i++){
			inp[i] = make_tuple(a[i], d[i], i);
		}
		sort(inp+1, inp+n+1);
		vector<ii> v;
		for(int i=1;i<=n;i++){ //ciftler icin, tekler icin kopyala
			int ind = get<2>(inp[i]);
			if(a[ind]%2 == 0)continue;
			if(v.empty()){
				v.pb({ind, d[ind]});
				continue;
			}
			ii last = v.back();
			if(!d[ind]){
				if(!last.se){
					int temp = (a[ind] - a[last.fi])/2;
					temp += a[last.fi];
					//~ cout<<temp<<" .a "<<endl;
					ans[ind] = temp;
					ans[last.fi] = temp;
					v.pop_back();
				}
				if(last.se){
					//~ cout<<last.fi<<" .. "<<last.se<<" .. "<<i<<endl;
					int temp = (a[ind] - a[last.fi])/2;
					ans[ind] = temp;
					ans[last.fi] = temp;
					//~ cout<<temp<<" .b. "<<endl;
					v.pop_back();
				}
			}
			else{
				v.pb({ind, d[ind]});
			}
		}
		for(int i = v.size()-1; i>=0;i-=2){
			if(v.size() == 1)break;
			if(v[i].se == 1 && v[i-1].se == 1){
				int temp = (a[v[i].fi] - a[v[i-1].fi])/2;
				temp += m-a[v[i].fi];
				//~ cout<<temp<<" .c. "<<endl;
				ans[v[i].fi] = temp;
				ans[v[i-1].fi] = temp;
				v.pop_back();
				v.pop_back();
			}
			if(v[i].se == 1 && !v[i-1].se){
				int mn = min(a[v[i-1].fi], (m-a[v[i].fi]));
				int mx = max(a[v[i-1].fi], (m-a[v[i].fi]));
				int temp = mn + (mx - mn + m)/2;
				//~ cout<<temp<<" .d. "<<v[i].fi<<" .. "<<v[i-1].fi<<endl;
				ans[v[i].fi] = temp;
				ans[v[i-1].fi] = temp;
				break;
			}
		}
		
		//~ cout<<" aaaaaaaaaaa"<<endl;
		v.clear();
		for(int i=1;i<=n;i++){ //tekler icin, ciftler icin kopyala
			int ind = get<2>(inp[i]);
			if(a[ind]%2 == 1)continue;
			if(v.empty()){
				v.pb({ind, d[ind]});
				continue;
			}
			ii last = v.back();
			if(!d[ind]){
				if(!last.se){
					int temp = (a[ind] - a[last.fi])/2;
					temp += a[last.fi];
					//~ cout<<temp<<" .a "<<endl;
					ans[ind] = temp;
					ans[last.fi] = temp;
					v.pop_back();
				}
				if(last.se){
					//~ //~ cout<<last.fi<<" .. "<<last.se<<" .. "<<i<<endl;
					int temp = (a[ind] - a[last.fi])/2;
					ans[ind] = temp;
					ans[last.fi] = temp;
					//~ cout<<temp<<" .b. "<<endl;
					v.pop_back();
				}
			}
			else{
				v.pb({ind, d[ind]});
			}
		}
		
		for(int i = v.size()-1; i>=0;i-=2){
			if(v.size() == 1)break;
			if(v[i].se == 1 && v[i-1].se == 1){
				int temp = (a[v[i].fi] - a[v[i-1].fi])/2;
				temp += m-a[v[i].fi];
				//~ cout<<temp<<" .c. "<<endl;
				ans[v[i].fi] = temp;
				ans[v[i-1].fi] = temp;
				v.pop_back();
				v.pop_back();
			}
			if(v[i].se == 1 && !v[i-1].se){
				int mn = min(a[v[i-1].fi], (m-a[v[i].fi]));
				int mx = max(a[v[i-1].fi], (m-a[v[i].fi]));
				int temp = mn + (mx - mn + m)/2;
				//~ cout<<temp<<" .d. "<<v[i].fi<<" .. "<<v[i-1].fi<<endl;
				ans[v[i].fi] = temp;
				ans[v[i-1].fi] = temp;
				break;
			}
		}
		for(int i=1;i<=n;i++){
			cout<<ans[i]<<" ";
		}cout<<endl;
	}
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









