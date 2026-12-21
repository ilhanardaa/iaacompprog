//~ #pragma GCC optimize("Ofast")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;



int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans0, ans1;
		string s;
		cin>>n;
		int a[n+5];
		int pre0[n+5]={0}, pre1[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cin>>s;
		for(int i=1;i<=n;i++){
			pre0[i]=pre0[i-1];
			pre1[i]=pre1[i-1];
			if(s[i-1]=='0'){
				pre0[i]^=a[i];
			}
			else{
				pre1[i]^=a[i];
			}
		}
		ans0=pre0[n];
		ans1=pre1[n];
		int q;
		cin>>q;
		while(q--){
			int x;
			cin>>x;
			if(x==1){
				int l, r;
				cin>>l>>r;
				int y=pre1[r]^pre1[l-1];
				y^= pre0[r]^pre0[l-1];
				ans0^=y;
				ans1^=y;
			}
			else{
				int y;
				cin>>y;
				if(y==0){
					cout<<ans0<<" ";
				}
				else cout<<ans1<<" ";
			}
		}
		cout<<endl;
	}
}







