#pragma GCC optimize("Ofast")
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
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int n= s.size()-1, mn=INT_MAX, a=0;
		bool b=false, ans=true;
		for(int i=0;i<=n;i++){
			if(s[i]=='B')b=true;
			if(s[i]=='A'){
				int cnt=1;
				while(s[i+1]=='A'){
					cnt++;
					i++;
				}
				a+=cnt;
				mn=min(cnt, mn);
				if(b==false && i==n){
					ans=false;
				}
				else if(b==false){
					i++;
				}
				b=false;
			}
		}
		if(ans)cout<<a<<endl;
		else cout<<a-mn<<endl;
	}
}


