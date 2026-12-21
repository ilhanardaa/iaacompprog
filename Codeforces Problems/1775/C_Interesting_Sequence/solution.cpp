#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
const int inf  = INT_MAX;
const int mod  = 1e9+7;



int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, x;
		cin>>n>>x;
		bool control = false;
		for(int i=60;i>=0;i--){
			ll tmp = (ll)1<<i;
			if(!(n&tmp) && (x&tmp)){
				control = true;
				break;
			}
		}
		if(control){
			cout<<-1<<endl;
			continue;
		}
		int ans = n;
		for(int i=60;i>=0;i--){
			ll tmp = ((ll)1<<i);
			if((n&tmp) == (x&tmp))continue;
			//~ cout<<i<<" .. "<<endl;
			ans = n;
			for(int j=0;j<=i;j++){
				if(ans & ((ll)1<<j))ans^=((ll)1<<j);
				if(x & ((ll)1<<j))control=true;
			}
			//~ cout<<ans<<" ... "<<endl;
			for(int j=i+1;;j++){
				ans^=((ll)1<<j);
				if((ans & ((ll)1<<j))){
					break;
				}
				else{
					control = true;
					break;
				}
			}
			break;
		}
		if(control)cout<<-1<<endl;
		else cout<<ans<<endl;
	}
}






//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz






