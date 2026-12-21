#pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long

using namespace std;
const int mod = 1e9+7;
typedef long long ll;


struct Matris{
	int sz;
	vector<vector<int>> val;
	Matris(int s): sz(s), val(s+1, vector<int>(s+1)){};
	Matris operator * (Matris &other){
		Matris res(sz);
		for(int i=1;i<=sz;i++){
			for(int j=1;j<=sz;j++){
				for(int k=1;k<=sz;k++){
					res.val[i][j] += this->val[i][k] * other.val[k][j] % mod;
					res.val[i][j] %=mod;
				}
			}
		}
		return res;
	}
	Matris fp(int p){
		Matris res(this->sz);
		Matris tmp = *this;
		for(int i=1;i<=sz;i++){
			res.val[i][i] = 1;
		}
		for(;p;p>>=1, tmp = tmp*tmp)if(p&1)res = res*tmp;
		return res;
	}
};
int32_t main(){
	int n, k, p, q, r;
	cin>>n>>k;
	k++;
	int a[n+5], c[n+5];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>c[i];
	}
	cin>>p>>q>>r;
	if(k<=n){cout<<a[k]<<endl;return 0;};
	Matris mat(n+3);
	for(int i=1;i<n;i++){
		mat.val[i][i+1] = 1;
	}
	for(int i=1;i<=n;i++){
		mat.val[n][i] = c[n-i+1];
	}
	mat.val[n][n+1] = q;
	mat.val[n][n+2] = r;
	mat.val[n][n+3] = p;
	mat.val[n+1][n+1] = 1;
	mat.val[n+1][n+3] = 1;
	mat.val[n+2][n+1] = 2;
	mat.val[n+2][n+2] = 1;
	mat.val[n+2][n+3] = 1;
	mat.val[n+3][n+3] = 1;
	
	Matris res  = mat.fp(k-n);
	int ans = 0;
	for(int i=1;i<=n;i++){
		ans += res.val[n][i] *a[i] % mod;
		ans%=mod;
	}
	ans += res.val[n][n+1] * n % mod;
	ans %= mod;
	ans += res.val[n][n+2] * (n * n % mod) % mod;
	ans %= mod;
	ans += res.val[n][n+3];
	cout<<ans%mod;
}


