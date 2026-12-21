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
	fast;
	int t;
	cin>>t;
	while(t--){
		int a, b, c;
		cin>>a>>b>>c;
		int A[5];
		A[1]=a, A[2]=b, A[3]=c;
		sort(A+1, A+4);
		int mn=min(a, min(b, c));
		int mx=max(a, max(b, c));
		int md=A[2];
		 
		int sum=a+b+c-mn;
		if(sum/mn>5 || mx%mn || md%mn)cout<<"NO"<<endl;
		
		else cout<<"YES"<<endl;
		
	}
}
 
		
