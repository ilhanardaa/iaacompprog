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
const int mod =998244353;

vector<int> ans;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5]={0};
		a[n+2]=1e9+1;
		ans.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1, a+n+1);
		int mn=n+2;
		for(int i=2;i<=n;i++){
			if(abs(a[mn]-a[mn-1])>abs(a[i]-a[i-1])){
				mn=i;
			}
		}
		for(int i=mn;i<=n;i++)ans.pb(a[i]);
		for(int i=1;i<mn;i++)ans.pb(a[i]);
		if(n==2){
			cout<<a[1]<<" "<<a[2];
		}
		else for(auto it: ans)cout<<it<<" ";
		
		cout<<endl;
	}
}	

