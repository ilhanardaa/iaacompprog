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
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		string s;
		cin>>s;
		s='$'+s;
		int cnt=0;
		for(int i=1;i<=n;i++){
			while(s[i]=='A'){
				cnt++;
				i++;
			}
			if(cnt && s[i]=='B'){
				ans+=cnt;
				cnt=0;
				while(s[i+1]=='B'){
					ans++;
					i++;
				}
				s[i]='A';
				i--;
			}
		}
		cout<<ans<<endl;
	}
}
