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

string s;
int per(int x, int y){
	if(y==0)return 1;
	int cev=1;
	for(int i=1;i<=y;i++){
		cev*=x;
		cev%=mod;
		x--;
	}
	return cev;
}
int32_t main(){
	int t=1;
	cin>>t;
	while(t--){
		cin>>s;
		int n= s.size()-1;
		int ans=1, ans2=0, cnnt=0;
		for(int i=0;i<=n;i++){
			int cnt=1;
			while(s[i]==s[i+1]){
				i++;
				cnt++;
			}
			//~ ans=per(cnt, cnt-1)*ans%mod;
			ans*=cnt;
			ans%=mod;
			ans2+=cnt-1;
			if(cnt-1)cnnt++;
		}
		ans*=per(ans2, ans2);
		cout<<ans2<<" "<<ans%mod<<endl;
	}
}


