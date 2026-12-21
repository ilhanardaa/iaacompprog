//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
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
const int mod  = 1e9+7;

int n;
int a[5005], b[5005], ans[5005], P[10005];
vector<int> p;
void primes(int N){
	P[1] = 1;
	for(int i=2;i<=N;i++){
		if(P[i])continue;
		p.pb(i);
		for(int j=i*i;j<=N;j+=i){
			P[j] = 1;
		}
	}
}
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	
	primes(10000);
	int ind = 1;
	map<int, int> mp;
	for(int i=1;i<=n;i++){
		if(a[i] == 0){
			a[i] = n+1;
			continue;
		}
		int temp = a[i];
		int cur = 1;
		for(auto it: p){
			int cnt = 0;
			while(!(temp%it)){
				temp/=it;
				cnt++;
			}
			if(cnt%2)cur*=it;
		}
		cur *= temp;
		if(!mp[cur]){
			mp[cur] = ind;
			a[i] = ind;
			ind++;
		}
		else{
			a[i] = mp[cur];
		}
	}
	
	int mp2[n+5] = {0};
	for(int i=1;i<=n;i++){
		for(int i=0;i<=n;i++)mp2[i] = 0;
		int cur = 0;
		for(int j=i;j<=n;j++){
			if(a[j]==n+1){ // sifir
				ans[max(1, cur)]++;
				continue;
			}
			mp2[a[j]]++;
			if(mp2[a[j]] == 1)cur++;
			ans[cur]++;
		}
	
	}
	for(int i=1;i<=n;i++){
		cout<<ans[i]<<" ";
	}cout<<endl;
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









