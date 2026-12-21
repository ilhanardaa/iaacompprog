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

int n, m, ans;
int a[1005][1005], sau[1005][1005], saa[1005][1005], sou[1005][1005], soa[1005][1005];
int32_t main(){
	fast;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			sau[i][j]=max(sau[i-1][j], sau[i][j-1]);
			sau[i][j]+=a[i][j];
		}
	}
	for(int i=n;i>=1;i--){
		for(int j=1;j<=m;j++){
			saa[i][j]=max(saa[i+1][j], saa[i][j-1]);
			saa[i][j]+=a[i][j];
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			sou[i][j]=max(sou[i-1][j], sou[i][j+1]);
			sou[i][j]+=a[i][j];
		}
	}
	for(int i=n;i>=1;i--){
		for(int j=m;j>=1;j--){
			soa[i][j]=max(soa[i+1][j], soa[i][j+1]);
			soa[i][j]+=a[i][j];
		}
	}
	for(int i=2;i<n;i++){
		for(int j=2;j<m;j++){
			int cur= sau[i-1][j]+ soa[i+1][j];
			cur+=saa[i][j-1]+sou[i][j+1];
			ans=max(ans, cur);
			if(cur==17)cout<<i<<" :: "<<j<<" a "<<endl;	
			cur= sau[i][j-1]+ soa[i][j+1];
			cur+=saa[i+1][j]+sou[i-1][j];
			if(cur==17){
				cout<<i<<" :: "<<j<<" b "<<endl;
			}
			ans=max(ans, cur);
		}
	}
	cout<<ans<<endl;
}	

