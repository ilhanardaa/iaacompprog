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

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

int32_t main(){
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int m[n+5][n+5], a[n+5];
		bool b=true;
		for(int i=1;i<=n;i++)a[i]=1073741823;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				cin>>m[i][j];
				if(i==j)continue;
				//~ a[i]=min(a[i], m[i][j]);
				a[i]=a[i]&m[i][j];
				//~ a[j]=min(a[j], m[i][j]);
				a[j]=a[j]&m[i][j];
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(i==j)continue;
				if(m[i][j] != (a[i] | a[j])){
					//~ cout<<i<<" :: "<<j<<endl;
					b=false;
					break;
				}
			}
		}
		if(!b)cout<<"NO"<<endl;
		else{
			cout<<"YES"<<endl;
			for(int i=1;i<=n;i++){
				cout<<min(a[i], (int)1073741823)<<" ";
			}
			cout<<endl;
		}
		
	}
}

