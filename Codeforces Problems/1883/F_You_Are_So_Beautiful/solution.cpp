//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
#define double long double

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

map<int, int> mp, mp2;
set<int> st;
int32_t main(){	
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		int a[n+5];
		mp.clear();
		mp2.clear();
		st.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mp2[a[i]]++;
		}
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(!mp[a[i]]){
				//~ st.insert(i);
				cnt++;
			}
			mp[a[i]]++;
			if(mp[a[i]]<mp2[a[i]]){
				continue; 
			}
			ans+=cnt;
		}
		cout<<ans<<endl;
	}
}	

