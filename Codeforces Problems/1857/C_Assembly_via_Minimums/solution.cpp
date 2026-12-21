#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;

vector<int> ans;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		ans.clear();
		int n;
		cin>>n;
		int x=n-1;
		n=n*(n-1)/2;	
		int a[n+1]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[n+1]=INT_MAX;
		sort(a+1, a+n+1);
		int y=0;
		for(int i=1;i<=n;i++){
			y=1;
			while(a[i]==a[i+1]){
				i++;
				y++;
			}
			while(y>0){
				y-=x;
				x--;
				ans.pb(a[i]);
			}
		}
		ans.pb(1e9);
		for(auto it: ans)cout<<it<<" ";
		cout<<endl;
	}
}









