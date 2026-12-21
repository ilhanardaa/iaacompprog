#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

const int inf  = INT_MAX;
const int mod  = 998244353;
const int N = 5005;
bool a[N][N];
int cns[N][N], len[N][N], cnt[N][N], dp[N], dp2[N][N];	


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m;
		cin>>n>>m;
		for(int i=0;i<=n+2;i++){
			dp[i] = 0;
			for(int j=0;j<=n+2;j++){
				a[i][j] = false;
				cns[i][j] = 0;
				len[i][j] = 0;
				cnt[i][j] = 0;
				dp2[i][j] = 0;
			}
		}
		for(int i=1;i<=m;i++){
			int x, y;
			cin>>x>>y;
			a[x][y] = true;
		}
		for(int i=0;i<=n;i++)cns[i][0] = true;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(!a[i][j] && cns[i-1][j-1]){
					cns[i][j] = true;
					//~ cerr<<i<<" .CONS. "<<j<<endl;
				}
			}
		}
		
		for(int i=n;i>=1;i--){
			for(int j=n;j>=1;j--){
				if(!a[i][j]){
					len[i][j] = 1 + len[i+1][j+1];
					//~ cerr<<i<<" .ij. "<<j<<" .len. "<<len[i][j]<<endl;
				}
			}
		}
		dp[0] = 1;
		for(int i=1;i<=n;i++){
			
			//cnt guncelleme
			for(int j=1;j<=n;j++){
				if(a[i][j])continue;
				int val = dp[i-1];
				val -= dp2[i-1][j-1];
				val = (val + mod) % mod;
				cnt[i][j] += val;
				cnt[i][j] %= mod;
				if(i+len[i][j] <= n){
					cnt[i+len[i][j]][j] -= val;
					cnt[i+len[i][j]][j] += mod;
					cnt[i+len[i][j]][j] %= mod;
				}
			}

			//j = 1'i farkli forda yap yoksa sikinti cikiyor
			for(int j=1;j<=n;j++){
				if(i+j-1 > n)break;
				if(!cns[i+j-1][j])continue;
				dp[i+j-1] += dp[i-1];
				dp[i+j-1] %= mod;
				dp2[i+j-1][j] += dp[i-1];
				dp2[i+j-1][j] %= mod;
			}

			for(int j=2;j<=n;j++){
				cnt[i][j] += cnt[i-1][j];
				cnt[i][j] %= mod;
				if(i+j-1 > n)continue;
				int cur = 0;
				cur += cnt[i][j];
				cur %= mod;
				if(!cns[i+j-1][j-1])continue;
				//~ cerr<<"yes"<<endl;
				dp[i+j-1] += cur;
				dp[i+j-1] %= mod;
			}
		}
		cout<<dp[n] % mod<<endl;
	}
}

//1. i indeksinde 1'den baslayan ardisik ikililer oluyor mu
//2. i indeksinde x'den baslayan ardisik dizi ne kadar uzun
//3. i indeksinde her x icin x'ten baslayip buraya gelen toplam cnt'leri topla
//4. i indeksinde her x icin gibi 2. maddedeki aralik icin prefiks sum gibi aralik update'i at ve 3. maddedeki kosulu bu sekilde hesapla




//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









