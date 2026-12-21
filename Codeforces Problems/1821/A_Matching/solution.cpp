#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;



int32_t main(){

	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int ans=1;
		if(s[0]=='0'){
			cout<<0<<endl;
			continue;
		}
		if(s[0]=='?')ans=9;
		for(int i=1;i<s.size();i++){
			if(s[i]=='?')ans*=10;
		}
		cout<<ans<<endl;
	}
}




