#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
//~ #define ort ((bas+son)/2)
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int a[15][15]= {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},{1, 2, 2, 2, 2, 2, 2, 2, 2, 1},{1, 2, 3, 3, 3, 3, 3, 3, 2, 1},{1, 2, 3, 4, 4, 4, 4, 3, 2, 1},{1, 2, 3, 4, 5, 5, 4, 3, 2, 1},{1, 2, 3, 4, 5, 5, 4, 3, 2, 1},{1, 2, 3, 4, 4, 4, 4, 3, 2, 1},{1, 2, 3, 3, 3, 3, 3, 3, 2, 1},{1, 2, 2, 2, 2, 2, 2, 2, 2, 1},{1, 1, 1, 1, 1, 1, 1, 1, 1, 1}};





















int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int ans=0;
		for(int i=1;i<=10;i++){
			for(int j=1;j<=10;j++){
				char c;
				cin>>c;	
				if(c=='X'){
					ans+=a[i-1][j-1];
				}
			}
		}
		cout<<ans<<endl;
	}
}
