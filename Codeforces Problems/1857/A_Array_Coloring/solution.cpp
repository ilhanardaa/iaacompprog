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



int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, odd=0;
		cin>>n;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(x%2==1)odd++;
		}
		if(odd%2==0)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
