#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(NULL);cin.tie(NULL);cout.tie(NULL);
#define int long long
using namespace std;

int32_t main(){
	fast;
	int n;
	int ans = 0;
	cin>>n;
	for(int i=2;i<=n;i++){
		ans += 4 * i * (n/i - 1);
	}	
	cout<<ans<<endl;
}
