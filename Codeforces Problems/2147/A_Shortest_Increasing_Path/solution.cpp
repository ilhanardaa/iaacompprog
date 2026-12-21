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

const int inf  = 1e9+7;
const int mod  = 1e9+7;


int32_t main(){
	fast;
	int t=1;
	cin>>t;
	while(t--){
		int x, y;
		cin>>x>>y;
		if(y>x){
			cout<<2<<endl;
		}
		else if(y > 1 && x - y > 1){
			cout<<3<<endl;
		}
		else{
			cout<<-1<<endl;
		}
	}
}



















//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz




