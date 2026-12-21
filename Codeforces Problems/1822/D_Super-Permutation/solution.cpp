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


vector<int> ans;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		ans.clear();
		if(n==1){
			cout<<1<<endl;
			continue;
		}
		if(n%2==1){
			cout<<-1<<endl;
			continue;
		}
		ans.pb(n);
		int j=2;
		for(int i=n-1;i>=3;i-=2, j+=2){
			ans.pb(i);
			ans.pb(j);
		}
		ans.pb(1);
		for(auto it: ans)cout<<it<<" ";
		cout<<endl;
		
		
	}
}
 
		
