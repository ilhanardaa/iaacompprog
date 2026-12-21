#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;



vector<int> ans;
int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int n, cnt=0;
		cin>>n;
		if(n%2==0){
			cout<<-1<<endl;
			continue;
		}
		ans.clear();
		string s=bitset<32>(n).to_string();
		int i=0;
		while(s[i]=='0')i++;
		i++;
		for(;i<32;i++){
			if(s[i]=='1'){
				ans.pb(2);
				for(int j=1;j<=cnt;j++){
					ans.pb(1);
				}
				cnt=0;
			}
			else cnt++;
		}
		cout<<ans.size()<<endl;
		for(auto it: ans)cout<<it<<" ";
		cout<<endl;
	}
}
