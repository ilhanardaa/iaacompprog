#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
#define endl "\n"
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;

vector<set<int>> v;
//~ set<int> st;
map<int, int> mp;
int32_t main(){
    fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		//~ st.clear();
		mp.clear();
		int cur=0, cnt=0;
		v.assign(n, set<int>());
		for(int i=0;i<n;i++){
			int k;
			cin>>k;
			for(int j=1;j<=k;j++){
				int x;
				cin>>x;
				v[i].insert(x);
				//~ st[i].insert(x);
				if(mp[x]==0){
					cnt++;
				}
				mp[x]++;
			}
		}
		//~ sort(v.begin(), v.end());
		//~ cout<<"debug1"<<endl;
		for(int i=1;i<=50;i++){
			cur=cnt;
			//~ cout<<"debug2"<<endl;
			for(int j=0;j<n;j++){
				if(v[j].find(i)!=v[j].end()){
					for(auto it: v[j]){
						if(mp[it]==1)cur--;
						mp[it]--;
					}
				}
			}
			if(cur!=cnt)
				ans= max(ans, cur);
			//~ cout<<"debug3"<<endl;
			for(int j=0;j<n;j++){
				if(v[j].find(i)!=v[j].end()){
					for(auto it: v[j]){
						if(mp[it]==0)cur++;
						mp[it]++;
					}
				}
			}
		}
		cout<<ans<<endl;
	}
}
