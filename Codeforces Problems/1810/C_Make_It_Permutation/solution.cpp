#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;



map<ll, int> b;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, c, d, ans=0, sz=0;
		cin>>n>>c>>d;
		int a[n+5];
		b.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			if(b[a[i]])ans+=c;
			else{
				b[a[i]]++;
				sz++;
			}
		}
		int last=0;
		int cur=0;
		int temp=1e18;
		for(auto it: b){
			if(!it.se)continue;
			cur+=(it.fi-last-1)*d;
			sz--;
			temp=min(cur+sz*c, temp);
			last=it.fi;
			//~ cout<<"sz"<<" "<<sz<<endl;
		}
		cout<<min(ans+temp, c*n+d)<<endl;
	}
}
