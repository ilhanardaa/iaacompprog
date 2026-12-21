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
	//~ fast;
	int t=1;
	//~ cin>>t;
	while(t--){
		int n, temp;
		cin>>n;
		int a[n+5]={0}, sag[n+5]={0}, sol[n+5]={0};
		for(int i=1;i<=n;i++)cin>>a[i];
		sol[1]=1;
		temp=a[1]+1;
		for(int i=2;i<=n;i++){
			if(a[i]>temp){
				temp=a[i]+1;
				sol[i]=i;
				continue;
			}
			sol[i]=sol[i-1];
			temp++;
		}
		sag[n]=n;
		temp=a[n]+1;
		for(int i=n-1;i>=1;i--){
			if(a[i]>temp){
				temp=a[i]+1;
				sag[i]=i;
				continue;
			}
			sag[i]=sag[i+1];
			temp++;
		}
		//~ for(int i=1;i<=n;i++){
			//~ cout<<sag[i]<<" :: ";
		//~ }
		//~ cout<<endl;
		//~ for(int i=1;i<=n;i++){
			//~ cout<<sol[i]<<" :: ";
		//~ }
		//~ cout<<endl;
		int ans=1e10;
		a[n+1]=-1e10;
		a[0]=-1e10;
		for(int i=1;i<=n;i++){
			int cur=0;
			cur=max(a[sol[i-1]]+(i-sol[i-1])+(n-i), a[sag[i+1]]+(sag[i+1]-i)+(i-1));
			//~ cout<<a[sol[i-1]]+(i-sol[i-1])+(n-i)<<" :::: "<<a[sag[i+1]]+(sag[i+1]-i)+(i-1)<<endl;
			cur=max(cur, a[i]);
			ans=min(cur, ans);
		}
		cout<<ans<<endl;
	}	
}




