//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long

using namespace std;
const int mod = 1e9+7;
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

int dp[1000005], x[1000005], y[1000005], a[1000005];
iii temp[1000005];
deque<pair<int, int>> dq;
//~ queue<ii> q;
int n;

//normal kontrol if(p2[i] >= p1[i])
bool control1(ii p1, ii p2, int i){
	int v1 = p1.fi * y[i] + p1.se;
	int v2 = p2.fi * y[i] + p2.se;
	return v2>=v1;
}
//kesisimli kontrol
bool control2(ii p1, ii p2, ii cur){
	//0'a bolme kontrolune bu soruda gerek yok
	float intersection1 = (cur.se - p2.se) / (float)(p2.fi - cur.fi);
	float intersection2 = (p1.se - p2.se) / (float)(p2.fi - p1.fi);
	return (intersection1 >= intersection2);
}
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>get<0>(temp[i])>>get<1>(temp[i])>>get<2>(temp[i]);
	}
	sort(temp+1, temp+n+1);
	for(int i=1;i<=n;i++){
		int tx, ty, ta;
		tie(tx, ty, ta) = temp[i];
		x[i] = tx, y[i] = ty, a[i] = ta;
	}
	
	//~ dp[1] = x[1]*y[1]-a[1];
	//~ dq.push_front({-x[1], dp[1]});
	dq.push_front({0, 0});
	for(int i=1;i<=n;i++){
		while(dq.size()>=2){
			ii p1 = dq.front();
			dq.pop_front();
			ii p2 = dq.front();
			if(control1(p1, p2, i))continue;
			dq.push_front(p1);
			break;
		}
		dp[i] = x[i]*y[i] + dq.front().fi*y[i] + dq.front().se - a[i];
		ii cur = {-x[i], dp[i]};
		while(dq.size()>=2){
			ii p1 = dq.back();
			dq.pop_back();
			ii p2 = dq.back();
			if(control2(p1, p2, cur))continue;
			dq.push_back(p1);
			break;
		}
		dq.push_back(cur);
	}
	int mx = 0;
	for(int i=1;i<=n;i++){
		mx = max(mx, dp[i]);
	}
	cout<<mx<<endl;
}









