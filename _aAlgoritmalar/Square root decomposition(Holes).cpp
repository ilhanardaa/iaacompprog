#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;

const int kok = 1000;
int n, m;
int a[100005], grup[100005], last[100005], endd[100005], moves[100005];
int32_t main(){
	fast;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=n;i>=1;i--){
		grup[i]=i/kok;
		last[grup[i]]=max(last[grup[i]], i);
		if(a[i]+i>last[grup[i]]){
			moves[i]= 0;
			endd[i]= i;
		}
		else{
			moves[i]=moves[i+a[i]]+1;
			endd[i]=endd[i+a[i]];
		}
	}
	while(m--){
		int x, y, z;
		cin>>x>>y;
		if(x==1){
			int ans= 0, ans2=0;
			while(y<=n){
				ans+= moves[y];
				y= endd[y];
				ans++;
				ans2=y;
				y+=a[y];
			}
			cout<<ans2<<" "<<ans<<endl;
			continue;
		}
		cin>>z;
		a[y]= z;
		int temp= grup[y];
		while(grup[y]== temp && y){
			if(a[y]+y>last[grup[y]]){
				moves[y]= 0;
				endd[y]= y;
			}
			else{
				moves[y]=moves[y+a[y]]+1;
				endd[y]=endd[y+a[y]];
			}
			y--;
		}
	}
}

