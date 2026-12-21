//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef pair<char, ii> cii;
typedef tuple<int, int, int> iii;
const int inf  = INT_MAX;
const int mod  = 1e9+7;

int cnt;
int a[25];
int32_t main(){
	//~ fast;
	int temp = 0, cur = 0;
	for(int i=1;;i++){
		if(i*(i+1)/2<=temp)continue;
		cur += i*2+1;
		if(cur>1000)break;
		cnt++;
		a[cnt] = i;
		//~ cout<<cur<<endl;
		temp += i*(i+1)/2;
	}
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		char ans[n+5] = {};
		int l = 1, r = n;
		while(l<r){
			int m = (l+r+1)/2;
			cout<<"? ";
			cout<<m-l+1<<" ";
			for(int i=l;i<=m;i++){
				cout<<i<<" ";
			}cout<<endl;
			cout.flush();
			int x;
			cin>>x;
			if(x){
				r = m-1;
			}
			else l = m;
		}
		//~ cout<<l<<endl;
		int acik = l;
		ans[acik] = '(';
		for(int i=1;i<=n;i++){
			vector<int> v, v2;
			v.clear();v2.clear();
			for(int j=1;j<=cnt;j++){
				if(i == acik){
					i++;
					j--;
					continue;
				}
				if(i>n)break;
				for(int k=1;k<=a[j];k++){
					v.pb(acik);
					v.pb(i);
				}v.pb(acik);
				v2.pb(i);
				i++;
			}i--;
			cout<<"? ";
			cout<<v.size()<<" ";
			for(auto it: v)cout<<it<<" ";
			cout<<endl;
			cout.flush();
			int x;
			cin>>x;
			for(int j=v2.size();j>=1;j--){
				//~ cout<<x<<" .. "<<a[j]<<" .. "<<j<<" .. "<<endl;
				if(x>=a[j]*(a[j]+1)/2){
					ans[v2[j-1]] = ')';
					x-=a[j]*(a[j]+1)/2;
				}
				else ans[v2[j-1]] = '(';
			}
		}
		cout<<"! ";
		for(int i=1;i<=n;i++){
			cout<<ans[i];
		}cout<<endl;
		cout.flush();
	}
}



















//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









