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

int n, k;
int r[200005];
string s;
vector<vector<int>> v;
int bs(int x){
	int L=1, R=k;
	while(L<=R){
		int m=(L+R)/2;
		if(x<=r[m])R=m-1;
		else L=m+1;
	}
	return L;
}
int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n>>k;
		cin>>s;
		v.assign(k+5, vector<int>());
		for(int i=1;i<=k;i++){
			cin>>r[i];
		}
		for(int i=1;i<=k;i++){
			cin>>r[i];
		}
		int q;
		//~ cout<<"a"<<endl;
		cin>>q;
		for(int i=1;i<=q;i++){
			int x;
			cin>>x;
			v[bs(x)].pb({x});
		}
		//~ cout<<"b"<<endl;
		for(int i=1;i<=k;i++){
			int cur=0;
			int N=r[i]-r[i-1];
			int mark[N+5]={0};	
			for(auto it: v[i]){
				int x=it;
				int L=x-r[i-1], R=r[i]-x+1;
				//~ cout<<i<<" "<<x<<" :: "<<L<<" :: "<<R<<endl;
				mark[min(L,R)]++;
				mark[max(L,R)]--;
			}
			for(int j=1;j<=N/2;j++){
				cur+=mark[j];
				if(cur%2){
					char temp=s[r[i-1]+j-1];
					s[r[i-1]+j-1]=s[r[i]-j+1-1];
					s[r[i]-j+1-1]=temp;
					//~ cout<<j<<" :: "<<r[i]<<" :: "<<r[i-1]+j<<" :: "<<r[i]-j+1<<endl;
				}
			}
		}
		cout<<s<<endl;
	}
}


