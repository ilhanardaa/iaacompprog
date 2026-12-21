#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
//~ #define ort ((bas+son)/2)
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int ans=0, n, k;
		cin>>n>>k;
		string s;
		cin>>s;
		for(int i=0;i<(int)s.size();i++){
			if(s[i]=='B'){
				ans++;
				i+=k;
				i--;
			}
		}
		cout<<ans<<endl;
	}
}
