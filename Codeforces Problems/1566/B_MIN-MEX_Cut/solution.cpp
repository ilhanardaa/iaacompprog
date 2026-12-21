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
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;



int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int cnt=0;
		for(int i=0;i<(int)s.size();i++){
			if(s[i]== '1')continue;
			while(i<(int)s.size() && s[i]=='0'){
				i++;
			}
			cnt++;
		}
		if(cnt==0){
			cout<<0<<endl;
		}
		else if(cnt==1)cout<<1<<endl;
		else cout<<2<<endl;
	}
}	

