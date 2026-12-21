#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define L ;
//~ #define int long long

using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;
			//~ cin>>a[i]L
			//~ cin>>b[i]L
			//~ cin>>c[i]L
			//~ cin>>ç[i]L
			//~ cin>>d[i]L
			//~ cin>>e[i]L
			//~ cin>>f[i]L
			//~ cin>>g[i]L
			//~ cin>>ğ[i]L
			//~ cin>>h[i]L
			//~ cin>>ı[i]L
			//~ cin>>i[i]L
			//~ cin>>j[i]L
			//~ cin>>k[i]L
			//~ cin>>l[i]L
			//~ cin>>m[i]L
			//~ cin>>n[i]L
			//~ cin>>o[i]L
			//~ cin>>ö[i]L
			//~ cin>>p[i]L
			//~ cin>>q[i]L
			//~ cin>>r[i]L
			//~ cin>>s[i]L
			//~ cin>>ş[i]L
			//~ cin>>t[i]L
			//~ cin>>u[i]L
			//~ cin>>ü[i]L
			//~ cin>>v[i]L
			//~ cin>>w[i]L
			//~ cin>>x[i]L
			//~ cin>>y[i]L
			//~ cin>>z[i]L
int n;
int a[300005], b[300005];
vector<int> ans;
int32_t main(){
	fast;
	cin>>n;
	ans.assign(n+5, 0);
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1, a+n+1);
	int mx=0, cur=0, dif=0, ind=1, ind2=1, cnt=0, last=1;
	for(int i=1;i<=n;i++){
		bool control=true;
		mx++;
		while(control && cur<n){
			if(cur< i+dif && a[ind]<=mx){
				//~ cout<<"aaa"<<endl;
				cur++;
				ind++;
				cnt++;
				if(cnt>=a[ind-1]){
					b[last]=a[ind-1];
					last++;
					cnt=0;
				}
				continue;
			}
			else if(cur>=i+dif){
				//~ cout<<"bbb"<<endl;
				if(ind2<last && mx-a[ind]>=b[ind2]-1){
					dif++;
					mx-=b[ind2]-1;
					ind2++;
					continue;
				}
				//~ cout<<"bbb2"<<endl;
			}
			else if(a[ind]>mx){
				bool bb=false;
				//~ cout<<"ccc"<<endl;
				while(dif && a[ind]>mx && i+dif-cur>1){
					dif--;
					mx+=b[ind2-1]-1;
					ind2--;
					bb=true;
				}
				if(bb)continue;
				//~ cout<<"ccc2"<<endl;
			}
			control=false;
		}
		//~ cout<<cur<<" :: "<<mx<<" :: "<<ind<<" :: "<<ind2<<" :: "<<cnt<<" :: "<<last<<endl;
		ans[n-i+1]=cur;
	}
	int t;
	cin>>t;
	while(t--){
		int x;
		cin>>x;
		//~ cout<<ans[x]<<" ans "<<x<<endl;
		cout<<ans[x]<<endl;
	}
}
 
		
