#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(NULL);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;

typedef pair<int, int> ii;
typedef long long ll;

const int inf = 1e9+7;

int n, p;
int32_t main(){
	fast;
	cin>>n>>p;
	int x = n;
	for(int i=1;i<=1000;i++){
		x -= p;
		if(x<0)break;
		int a = x, mn = 0, mx = 0;
		a = x;
		for(int j=1;a;j++){
			if(a&(1<<j)){
				a-=(1<<j);
				mn++;
				mx += (1<<j);
			}
		}
		if(mn <= i && mx >= i){
			cout<<i<<endl;
			return 0;
		}
	}
	cout<<"-1"<<endl;
}


















