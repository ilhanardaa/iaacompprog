	#pragma GCC optimize("Ofast")
	#pragma GCC target("avx,avx2,fma")
	#include <bits/stdc++.h>
	#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	#define fi first
	#define se second
	#define pb push_back
	#define int long long
	using namespace std;
	typedef long long ll;
	typedef tuple<int, int, int> iii;

	vector<int> v, ans;

	int32_t main(){
		fast;
		int t;
		cin>>t;
		while(t--){
			int n, m, k, x, sum=1;
			cin>>n>>k>>x;
			string s;
			cin>>s;
			v.clear();
			v.pb(0);
			for(int i=0;i<n;i++){
				if(s[i]=='*'){
					int cnt=1;
					while(s[i+1]=='*'){
						cnt++;
						i++;
					}
					v.pb(cnt*k+1);
				}
			}
			m=v.size()-1;
			ans.assign(m+1, 0);
			int ind=1;
			ind=m;
			for(;ind>0;ind--){ 
				if(x/v[ind]<sum){
					ans[ind]=x/sum;
					if(x%sum==0)ans[ind]--;
					x-=ans[ind]*sum;
					ind++;
					break;
				}
				sum*=v[ind];
				if(sum>=x)break;
			}
			for(int i=max(ind, (ll)1);i<=m;i++){
				sum/=v[i];
				ans[i]=x/sum;
				if(x%sum==0){
					ans[i]--;
				}
				x-=ans[i]*sum;
			}
			ind=1;
			for(int i=0;i<n;i++){
				if(s[i]=='a')cout<<s[i];
				else{
					for(int j=1;j<=ans[ind];j++){
						cout<<'b';
					}
					ind++;
					while(s[i+1]=='*')i++;
				}
			}
			cout<<endl;
		}
	}


