#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;


int n, sum, ans, l;
int a[200005];
map<int, int> mp;
int32_t main(){
	//~ fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	mp[0]=1;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		l=max(mp[sum], l);
		ans+=i-l;
		mp[sum]=i+1;
	}
	cout<<ans<<endl;
}
