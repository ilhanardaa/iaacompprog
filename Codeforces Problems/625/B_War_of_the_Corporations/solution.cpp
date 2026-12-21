//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
#define double long double

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

string s, t;
int n, m, len, ans;
int lps[100055];
int32_t main(){	
	cin>>s>>t;
	m= t.size();
	t.append("$"+s);
	n=t.size();
	for(int i=1;i<n;i++){
		if(t[i]==t[len]){
			len++;
			lps[i]=len;
		}
		else if(len>0){
			len=lps[len-1];
			i--;
		}
	}
	for(int i=0;i<n;i++){
		if(lps[i]==m){
			ans++;
			i+=m-1;
		}
	}
	cout<<ans<<endl;
}	


