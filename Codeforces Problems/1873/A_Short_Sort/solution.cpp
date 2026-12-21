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
		string s;
		cin>>s;
		bool b=true;
		for(int i=0;i<3;i++){
			if((int)s[i]==i+'a')continue;
			if(s[s[i]-'a']==i+'a')continue;
			//~ cout<<"NO"<<endl;
			b=false;
			break;
		}
		if(b)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}


