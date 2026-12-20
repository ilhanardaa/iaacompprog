//~ #pragma GCC optimize("O3,unroll-loops")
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
	int sz, sz2;
	vector<vector<int>> val;
	Matris(int s1, int s2): sz(s1), sz2(s2), val(s1+1, vector<int>(s2+1)){}
	
	Matris operator * (Matris &other){ //aslında adresi göndermeme gerek yok değerini değiştirmediğim için
		Matris res(sz, other.sz2);
		for(int i=1;i<=sz;i++){
			for(int j=1;j<=other.sz2;j++){
				for(int k=1;k<=sz2;k++){
					res.val[i][j] += this->val[i][k] * other.val[k][j] % mod;
					res.val[i][j] %= mod;
				}
			}
		}
		return res;
	}
	Matris fp(int p){
		Matris res(this->sz, this->sz);
		Matris tmp = *this;
		for(int i=1;i<=sz;i++){
			res.val[i][i] = 1;
		}
		if(p<=0)return res;
		for(;p;p>>=1, tmp = tmp * tmp)if(p&1)res = res * tmp;
		return res;
	}
};
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m;
		cin>>m>>n;
		n++, m++;
		Matris mat(5, 5);
		for(int i=1;i<4;i++){
			mat.val[i][i+1] = 1;
		}
		for(int i=1;i<=4;i++){
			mat.val[4][i] = 1;
		}
		mat.val[5][4] = 1;
		mat.val[5][5] = 1;
		Matris res1 = mat.fp(n-3);
		Matris res2 = mat.fp(m-4);
		int ans = 0;
		ans = (res1.val[5][4]) % mod;
		ans = (ans + mod - res2.val[5][4]) % mod;
		cout<<ans%mod<<endl;
	}
}











