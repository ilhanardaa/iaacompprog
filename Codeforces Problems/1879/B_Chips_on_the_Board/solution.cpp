#pragma GCC optimize("Ofast")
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



int32_t main(){
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5], b[n+5];
		int mna=INT_MAX, mnb=INT_MAX, sum1=0, sum2=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mna=min(mna, a[i]);
			sum1+=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			mnb=min(mnb, b[i]);
			sum2+=b[i];
		}
		cout<<min(n*mna+sum2, n*mnb+sum1)<<endl;
	}
}


