#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define double float
#define int long long
using namespace std;
 
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod= 1e9+7;
//~ const int mod =99824435;
const int inf= 1e18;

int n, k;
array<array<int, 55>, 55> a;
array<array<int, 55>, 55> matris_carpimi(array<array<int, 55>, 55> x, array<array<int, 55>, 55> y ){
	array<array<int, 55>, 55> ans;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			int cur=0;
			for(int k=1;k<=n;k++){
				cur+=x[i][k]*y[k][j]%mod;
				cur%=mod;
			}
			ans[i][j]=cur;
		}
	}
	return ans;
}
array<array<int, 55>, 55> fp(array<array<int, 55>, 55> x, int y){
	array<array<int, 55>, 55> ans;
	for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)ans[i][j]=(i==j);
	
	for(int i=0;((ll)1<<i)<=y;i++, x=matris_carpimi(x, x)){
		if(y&((ll)1<<i))ans=matris_carpimi(ans, x);
	}
	return ans;
}
int32_t main(){
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>a[i][j];
		}
	}
	a=fp(a, k);
	ll sum=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			sum+=a[i][j];
			sum%=mod;
		}
	}
	cout<<sum<<endl;
}
