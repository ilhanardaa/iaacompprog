#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, ans;
		char mn;
		string s;
		cin>>n>>s;
		mn=s[0];
		for(int i=1;i<n;i++){
			mn=min(s[i], mn);
		}
		for(int i=n-1;i>=0;i--){
			if(s[i]==mn){
				ans=i;
				break;
			}
		}
		cout<<mn;
		for(int i=0;i<n;i++){
			if(i==ans)continue;
			cout<<s[i];
		}
		cout<<endl;
	}
}
