#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h> 
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;


map<int, int> mp;
calc(int x){
	int val=0;
	while(x%2==0)x/=2, val++;
	return val;
}
int32_t main(){	
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		mp.clear();
		int a[n+5];
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1, a+n+1);
		//~ int o=0, t=0;
		for(int i=1;i<=n;i++){
			int cnt=1;
			while(a[i+1]==a[i]){
				cnt++;
				i++;
			}
			//~ if(a[i]==1)o=cnt;
			//~ else if(a[i]==2)t=cnt;
			mp[a[i]]= cnt;
			ans+=cnt*(cnt-1)/2;
		}
		for(auto it: mp){
			int val=calc(it.fi);
			val=it.fi-val;			
			if(val==it.fi)continue;
			//~ cout<<val<<" asd "<<it.fi<<endl;
			int temp = it.fi;
			while(temp%2==0)temp/=2;
			if(val == temp){
				//~ cout<<val<<" asd "<<it.fi<<endl;
				ans+=it.se*mp[val];
			}
		}
		cout<<ans<<endl;
		
	}	
}

