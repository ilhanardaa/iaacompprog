//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;



int32_t main(){
	int t;cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans = n*(n+1)/2;
		for(int k=1;k<=10;k++){
			map<int, int> mpe, mpo;
			mpe.clear();
			mpo.clear();
			int sum = 0, lsum = 0;
			int ind = 0, cnt = 0;
			for(int i=1;i<=n;i++){
				if(a[i]<=k)sum+=-1;
				else sum+=1;
				if(a[i]==k)cnt++;
				while(cnt && ind<i){
					if(ind%2)mpo[lsum]++;
					else mpe[lsum]++;
					ind++;
					if(a[ind]<=k)lsum--;
					else lsum++;
					if(a[ind]==k)cnt--;
				}
				
				if(i%2)ans -= mpo[sum];
				else ans -= mpe[sum];
			}
		}
		cout<<ans<<endl;
	}
}







//~ xinput set-prop 12 "Device Enabled" 0















