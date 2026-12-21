//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;


int n, m, ans;
char c[1005][1005];
int a[1005][1005];

int32_t main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>c[i][j];
		}
	}
	for(int i=n;i>=1;i--){
		for(int j=m;j>=1;j--){
			if(c[i][j] == c[i][j+1]){
				a[i][j] = a[i][j+1]+1;
			}
			else a[i][j] = 1;
		}
	}
	for(int j=1;j<=m;j++){
		for(int i=2;i<n;i++){
			int st = i, len = 1, mxw = a[i][j];
			while(c[i][j]==c[i+1][j]){
				i++, len++;
				mxw = min(mxw, a[i][j]);
			}
			int tlen = 1, ind  = st-1;
			if(c[ind][j] == c[ind+1][j])continue;
			mxw = min(a[ind][j], mxw);
			while(tlen<len && c[ind][j] == c[ind-1][j]){
				ind--, tlen++;
				mxw = min(mxw, a[ind][j]);
			}
			if(tlen!=len)continue;
			tlen = 1, ind = i+1;
			if(c[ind][j] == c[ind-1][j])continue;
			mxw = min(a[ind][j], mxw);
			while(tlen<len && c[ind][j] == c[ind+1][j]){
				ind++, tlen++;
				mxw = min(mxw, a[ind][j]);
			}
			if(tlen!=len)continue;
			ans+=mxw;
		}
	}
	cout<<ans<<endl;
}
























