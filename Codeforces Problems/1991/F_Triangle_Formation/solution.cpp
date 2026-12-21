//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#pragma GCC target("popcnt,abm,mmx,avx,avx2,lzcnt,bmi,bmi2,fma,sse,sse2,sse3,sse4,sse4.1,sse4.2,tune=native")
#pragma GCC optimize("-fipa-sra,-fgcse-lm,-fgcse,inline,unroll-all-loops,no-stack-protector,O3,fast-math,Ofast")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long

using namespace std;
const int mod = 1e9+7;
const int inf = 1e9+7;
typedef long long ll;
typedef tuple<int, int, int> iii;

const int lim = 60;

int n, q;
int a[100005];
int32_t main(){
	fast;
	vector<int> v;
	vector<pair<int, int>> v2;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	while(q--){
		int l, r;
		cin>>l>>r;
		if(r-l+1>=50){
			cout<<"YES"<<endl;
			continue;
		}
		int N = r-l+1;
		v.clear();
		for(int i=l; i<=r; i++){
			v.pb(a[i]);
		}
		sort(v.begin(), v.end(), greater<int>());
		v2.clear();
		for(int i=0;i<(int)v.size()-1;i++){
			v2.pb({v[i]-v[i+1], i});
		}
		sort(v2.begin(), v2.end(), greater<pair<int ,int>>());
		bool c1 = false, c2 = false;
		//~ for(int i=0;i<N;i++){
			//~ cout<<v[i]<<" :: ";
		//~ }cout<<endl;
		//~ for(int i=0;i<N-1;i++){
			//~ cout<<v2[i].fi<<" :: "<<v2[i].se<<endl;
		//~ }
		for(int i=0;i<N-1;i++){
			for(int j=i+1;j<N;j++){
				if(j==N-1){
					if(v2[i].se==0 || v2[i].se==N-2)continue;
					v2.pb( {(v[v2[i].se-1]-v[v2[i].se+2]), v2[i].se-1} );
					swap(v2[i], v2[j]);
					
				}
				else if(v2[i].se+1 == v2[j].se || v2[i].se == v2[j].se+1)continue;
				c1 = false, c2 = false;
				int t = -1;
				for(int k=v2[i].se+2;k<N;k++){
					if(j==N-1 && k<=v2[i].se+3)continue;
					else if(j!=N-1 && (k==v2[j].se || k==v2[j].se+1))continue;
					if(v[k]>v2[i].fi){
						t = k;
						c1=true;
					}
					break;
				}
				if(!c1){
					if(j==N-1){
						swap(v2[i], v2[j]);
						v2.pop_back();
					} 
					continue;
				}
				for(int k=v2[j].se+2;k<N;k++){
					if(j==N-1 && (k==t || k==v2[j].se+2))continue;
					if(j!=N-1 && (k==v2[i].se || k==v2[i].se+1 || k==t))continue;
					if(v[k]>v2[j].fi){
						//~ cout<<i<<" :::: "<<j<<" :::: "<<k<<" :: "<<t<<endl;
						c2=true;
					}
					break;
				}
				if(j==N-1){
					swap(v2[i], v2[j]);
					v2.pop_back();
				} 
				if(c2)break;
			}
			if(c2)break;
		}
		//~ if(!c2 && q == 100000-211){
			//~ cout<<l<<":"<<r<<endl;
			//~ for(int i=l;i<=r;i++){
				//~ cout<<a[i]<<":";
			//~ }
		//~ }
		if(c2)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;	
	}
}
//~ 7 1
//~ 1 9 4 1 10 8 9
//~ 1 7








