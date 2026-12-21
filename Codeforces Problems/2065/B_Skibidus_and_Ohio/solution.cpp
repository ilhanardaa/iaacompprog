//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
const int inf  = INT_MAX;
const int mod  = 1e9+7;


int32_t main(){
	fast;
	int t = 1;cin>>t;
	while(t--){
		string s;
		cin>>s;
		bool control = false;
		for(int i=0;i<(int)s.size()-1;i++){
			if(s[i] == s[i+1]){
				control = true;
				break;
			}
		}
		cout<<(control ? 1 : s.size())<<endl;
	}
}















