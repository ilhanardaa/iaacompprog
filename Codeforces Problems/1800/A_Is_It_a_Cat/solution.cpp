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
//~ typedef long long ll;
const int mod =998244353;

string meow="meow$";
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		string s;
		cin>>n;
		cin>>s;
		int ind=0;
		bool b=true;
		for(int i=0;i<n;i++){
			s[i]=tolower(s[i]);
		}
		for(int i=0;i<n;i++){
			if(s[i]!=meow[ind] || ind>3){
				b=false;
				break;
			}
			ind++;
			while(s[i]==s[i+1])i++;
		}
		if(b && ind>=4)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
 
	
