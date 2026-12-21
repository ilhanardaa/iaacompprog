#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;

vector<int> ans;
int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		ans.clear();
		int n;
		cin>>n;
		int a[n+5]={0};
		for(int i=1;i<=n;i++){
			if(a[i])continue;
			for(int j=i;j<=n;j*=2){
				ans.pb(j);
				a[j]=1;
			}
		}
		for(auto it: ans)cout<<it<<" ";
		cout<<endl;
	}
}









