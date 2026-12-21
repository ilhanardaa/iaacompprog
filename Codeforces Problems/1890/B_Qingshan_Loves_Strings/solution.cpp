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
		int n, m;
		cin>>n>>m;
		string s, t;
		cin>>s>>t;
		bool b=false;
		int oo=0, ss=0;
		for(int i=0;i<m-1;i++){
			if(t[i]==t[i+1]){
				if(t[i]=='0')ss++;
				else oo++;
			}
		}
		if(ss || oo){
			b=true;
		}
		ss=0, oo=0;
		for(int i=0;i<n-1;i++){
			if(s[i]==s[i+1]){
				if(s[i]=='0')ss++;
				else oo++;
			}
		}
		if(!oo && !ss){
			cout<<"YES"<<endl;
			continue;
		}
		if(b)cout<<"NO"<<endl;
		else if(t[0]!=t[m-1]){
			cout<<"NO"<<endl;
			continue;
		}
		else if(oo && ss){
			cout<<"NO"<<endl;
			continue;
		}
		else if(t[0]=='1'){
			if(oo)cout<<"NO"<<endl;
			else cout<<"YES"<<endl;
		}
		else if(t[0]=='0'){
			if(ss)cout<<"NO"<<endl;
			else cout<<"YES"<<endl;
		}
	}
}
