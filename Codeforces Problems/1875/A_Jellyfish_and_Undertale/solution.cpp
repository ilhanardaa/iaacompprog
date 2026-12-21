#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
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
		int A, b, n;
		int ans=0;
		cin>>A>>b>>n;
		ans=b;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]=min(a[i], A-1);
			ans+=a[i];
		}
		cout<<ans<<endl;
	}
}
