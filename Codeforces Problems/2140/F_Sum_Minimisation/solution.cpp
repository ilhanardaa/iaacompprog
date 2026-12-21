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
const int mod  = 998244353;

int a[1000005];
int n;
bool control(int sum){
	for(int i=2;i<n;i++){
		int cur = a[1] % i;
		for(int j=2;j<=n;j++){
			if(a[j] % i != cur)return false;
		}
	}
	if(sum % n != 0)return false;
	return true;
}

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		int sum = 0;
		bool sm = true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1 && a[i]!=a[i-1])sm = false;
			sum += a[i];
		}
		if(sm){
			cout<<sum<<endl;
			continue;
		}
		if(n>23+1){
			cout<<-1<<endl;
			continue;
		}
		sort(a+1, a+n+1, greater<int>());
		if(control(sum)){
			cout<<sum<<endl;
			continue;
		}
		a[n] --;
		sum --;
		if(control(sum)){
			cout<<sum<<endl;
		}
		else cout<<-1<<endl;
	}
	
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz








