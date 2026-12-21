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
const int mod = 1e9+7;
//~ const int mod =998244353;
const int maxn=1e6;
const int p=31;

ll n, t, kok=1000;
ll a[200005], mp[1000005], ANS[200005];
iii inp[200005];
bool cmp(iii a, iii b){
	if(get<0>(a)/kok != get<0>(b)/kok)return get<0>(a)/kok < get<0>(b)/kok;
	else return get<1>(a) < get<1>(b);
}

int32_t main(){
	cin>>n>>t;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=t;i++){
		int l, r;
		cin>>l>>r;
		inp[i]={l, r, i};
	}
	sort(inp+1, inp+t+1, cmp);
	int l=0, r=0;
	int ans=0;
	for(int i=1;i<=t;i++){
		int curl, curr, ind;
		tie(curl, curr, ind) = inp[i];
		while(l<curl){
			ans-=(mp[a[l]]*2-1)*a[l];
			mp[a[l]]--;
			l++;
		}
		while(l>curl){
			l--;
			ans+=(mp[a[l]]*2+1)*a[l];
			mp[a[l]]++;
		}
		while(r<curr){
			r++;
			ans+=(mp[a[r]]*2+1)*a[r];
			mp[a[r]]++;
		}
		while(r>curr){
			ans-=(mp[a[r]]*2-1)*a[r];
			mp[a[r]]--;
			r--;
		}
		ANS[ind]=ans;
	}
	for(int i=1;i<=t;i++){
		cout<<ANS[i]<<endl;
	}
}







