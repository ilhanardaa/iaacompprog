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
int Z[2000005];
int n, m, ans;
int32_t main(){
	//~ fast;
	cin>>s>>t;
	m=t.size();
	t.append('$'+s);
	n=t.size();
	int l=0, r=0;
	for(int i=1;i<n;i++){
		if(r<i){
			l=i, r=i-1;
			while(r<n-1 && t[r+1]==t[r-i+1]){
				r++;
			}
			Z[i]=r-l+1;
		}
		else{
			Z[i]=min(Z[i-l], r-i+1);
			if(Z[i-l]>=r-i+1){
				l=i;
				while(r<n-1 && t[r+1]==t[r-i+1])r++;
				Z[i]=r-i+1;
			
			}
			
		}
		if(Z[i]==m){
			ans++;
		}
	}
	cout<<ans<<endl;
	//~ for(int i=0;i<n;i++){
		//~ cout<<Z[i]<<" ";
	//~ }
}
