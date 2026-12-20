#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;

string s, t;
int n, m, len, ans;
int lps[2000005];
int32_t main(){
	fast;
	cin>>s>>t;
	m=t.size();
	t.append("$"+s);
	n=t.size();
	for(int i=1;i<n;i++){
		if(t[len]==t[i]){
			len++;
			if(len==m){ans++;cout<<i<<endl;}
			lps[i]=len; //0 indeksten dolayi arttirdiktan sonra esitliyoruz
		}
		else if(len!=0){
			len=lps[len-1];
			i--;
		}
	}
	cout<<ans<<endl;
}
