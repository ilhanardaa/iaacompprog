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
 
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int32_t main(){
	fast;
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		int cnt1=0, cnt2=0;
		map<int, int> mp;
		mp.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(mp[a[i]]==0)cnt2++;
			mp[a[i]]++;
			cnt1=mp[a[i]];
		}
		if(cnt2>2){
			cout<<"NO"<<endl;
		}
		else if(cnt2==1)cout<<"YES"<<endl;
		else if(cnt1==n/2 || cnt1==(n+1)/2){
			cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
	}
}
