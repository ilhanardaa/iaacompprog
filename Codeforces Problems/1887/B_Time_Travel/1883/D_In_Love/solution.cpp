#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

multiset<int> st1, st2;

int32_t main(){	
	//~ fast;	
	int t=1;
	cin>>t;
	while(t--){
		char c;
		int l, r;
		cin>>c;
		cin>>l>>r;
		if(c=='+'){
			st1.insert(l);
			st2.insert(-r);
		}
		else{
			st1.erase(st1.lower_bound(l));
			st2.erase(st2.lower_bound(-r));
		}
		if(st1.size()<1){
			cout<<"NO"<<endl;
			continue;
		}
		auto it1=st1.end(), it2=st2.end();
		it1--, it2--;
		if(*it1>-*it2){
			cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
	}
}	

