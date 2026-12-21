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
const int mod = 1e9+7;
//~ const int mod =998244353;
const int maxn=1e6;


int n, a[100010];
int32_t main(){
	fast;
	cin>>n;
	n++;
	a[1]=12920;
	for(int i=2;i<=n;i++){
		cin>>a[i];
	}
	if(a[1]==2){
		cout<<0<<endl;
		return 0;
	}
	for(int i=2;i<=n;i++){
		if(a[i]==2){
			if(i==2 || i==n){
				cout<<0<<endl;
				return 0;
			}
			a[i-2]--;
			a[i+2]--;
			a[i]=0;
		}
	}
	for(int i=2;i<=n;i++){
		if(a[i]<0){
			cout<<0<<endl;
			return 0;
		}
	}
	if(n==2 && a[2]==0){
		cout<<2<<endl;
		return 0;
	}
	//------------------
	//~ for(int i=2;i<=n;i+=2)cout<<a[i]<<" ";
	//~ cout<<endl<<endl;
	//------------------
	a[n+1]=1, a[n+2]=0;
	int cnt=0, A=1, B=1;
	for(int i=2;i<=n+2;i+=2){
		while(a[i]==1 && i<=n){
			cnt++;
			i+=2;
		}
		//~ cout<<i<<" debug "<<cnt<<" :: "<<a[i]<<endl;
		if(a[i]==0){
			if(cnt%2){
				cout<<0<<endl;
				return 0;
			}
			cnt=0;
			continue;
		}
	}
	//----------------------
	//----------------------
	//~ cout<<" aaaa "<<endl;
	//----------------------
	//----------------------
	bool s=false;
	for(int i=3;i<=n+2;i+=2){
		if(a[i]==0){
			//~ cout<<i<<" debug "<<endl;
			s=true;
		}
		while(a[i]==1 && i<=n){
			cnt++;
			i+=2;
		}
		if(a[i]==0){
			//~ cout<<i-1<<endl;
			if(cnt%2){
				if(s){
					cout<<0<<endl;
					return 0;
				}
				B=1;
			}
			cnt=0;
			s=true;
			continue;
			
		}
		else if(!s)B=2;
	}
	cout<<A*B<<endl;
}








