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

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;


int32_t main(){	
	//~ fast;	
	int t=1;
	cin>>t;
	while(t--){
		string s="1";
		string s2;
		cin>>s2;
		s+=s2;
		int ans=4;
		for(int i=1;i<5;i++){
			int t1=s[i]-'0', t2=s[i-1]-'0';
			if(!t1)t1=10;
			if(!t2)t2=10;
			ans+=abs(t1-t2);
		}
		cout<<ans<<endl;
	}
}	

