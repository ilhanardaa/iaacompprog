#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;

int p[1000005];
vector<int> prm;
map<int, int> cur;
void primes(int N){
	p[1]=1;
	for(int i=2;i<=N;i++){
		if(p[i])continue;
		prm.pb(i);
		for(int j=i*2;j<=N;j+=i){
			p[j]=1;
		}
	}	
}
int calc(int val){
	int ans= 1;
	for(auto it: prm){
		if(val%it)continue;
		while(!(val%it)){
			cur[it]++;
			val/=it;
		}
	}
	for(auto it: cur){
		ans*=it.se+1;
	}
	return ans;
}
bool control(int val){
	for(auto it: prm){
		if(val%it)continue;
		int cnt=0;
		while(!(val%it)){
			cnt++;
			val/=it;
		}
		if(cnt>cur[it]){
			return false;
		}
	}
	return true;
}

int32_t main(){
    fast;
	int t;
	cin>>t;
	primes(1000000);
	while(t--){
		int n, q;
		cin>>n>>q;
		cur.clear();
		calc(n);
		while(q--){
			int k;
			cin>>k;
			if(k==1){
				int x;
				cin>>x;
				if(control(calc(x))) {
					cout<<"YES"<<endl;
				}
				else cout<<"NO"<<endl;
			}
			else{
				cur.clear();
				calc(n);
			}
		}
		cout<<endl;
	}
}
