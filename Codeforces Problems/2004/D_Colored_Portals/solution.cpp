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
const int inf = 1e9+7;
typedef long long ll;

map<string, int> mp;
string mp2[7] = {"$", "BG", "BR", "BY", "GR", "GY", "RY"};

int32_t main(){
	fast;
	int t=1;
	cin>>t;
	mp["BG"] = 1;
	mp["BR"] = 2;
	mp["BY"] = 3;
	mp["GR"] = 4;
	mp["GY"] = 5;
	mp["RY"] = 6;
	while(t--){
		int n, q;
		cin>>n>>q;
		string a[n+5];
		int fw[n+5][10], bck[n+5][10];
		map<char, bool> mpp[n+5];
		//~ mpp.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mpp[i].clear();
			mpp[i][a[i][0]] = true;
			mpp[i][a[i][1]] = true;
		}
		for(int i=1;i<=6;i++){
			bck[0][i] = inf;
			for(int j=1;j<=n;j++){
				if(mp[a[j]] == i){
					bck[j][i] = 0;
					continue;
				}
				bck[j][i] = min(bck[j-1][i]+1, inf);
			}
			fw[n+1][i] = inf;
			for(int j=n;j>=1;j--){
				if(mp[a[j]] == i){
					fw[j][i] = 0;
					continue;
				}
				fw[j][i] = min(fw[j+1][i]+1, inf);
			}
		}
		while(q--){
			int l, r;
			cin>>l>>r;
			if(l>r)swap(l, r);
			if(l==r){
				cout<<0<<endl;
				continue;
			}
			if(mpp[r][a[l][0]] || mpp[r][a[l][1]]){
				//~ cout<<"yasamasin"<<endl;
				cout<<r-l<<endl;
				continue;
			}
			int len = r-l;
			if((mp[a[l]] == 1 && mp[a[r]] == 6) || (mp[a[l]] == 6 && mp[a[r]] == 1)){
				//~ cout<<"yasasin"<<endl;
				if(fw[l][2]<=len || fw[l][3]<=len || fw[l][4]<=len || fw[l][5]<=len){
					cout<<r-l<<endl;
					//~ cout<<"kabak"<<endl;
					continue;
				}
				int ans = inf;
				ans = min(fw[r][2], ans);
				//~ cout<<ans<<" :: ";
				ans = min(fw[r][3], ans);
				//~ cout<<ans<<" :: ";
				ans = min(fw[r][4], ans);
				//~ cout<<ans<<" :: ";
				ans = min(fw[r][5], ans);
				ans = min(bck[l][2], ans);
				//~ cout<<ans<<" :: ";
				ans = min(bck[l][3], ans);
				ans = min(bck[l][4], ans);
				//~ cout<<ans<<" :: ";
				ans = min(bck[l][5], ans);
				//~ cout<<ans<<endl;
				if(ans==inf){cout<<-1<<endl;continue;}
				cout<<r-l+ans*2<<endl;
			}
			else if((mp[a[l]] == 2 && mp[a[r]] == 5) || (mp[a[l]] == 5 && mp[a[r]] ==2)){
				//~ cout<<"adaad"<<endl;
				if(fw[l][1]<=len || fw[l][3]<=len || fw[l][4]<=len || fw[l][6]<=len){
					cout<<r-l<<endl;
					continue;
				}
				int ans = inf;
				ans = min(fw[r][1], ans);
				ans = min(fw[r][3], ans);
				ans = min(fw[r][4], ans);
				ans = min(fw[r][6], ans);
				ans = min(bck[l][1], ans);
				ans = min(bck[l][3], ans);
				ans = min(bck[l][4], ans);
				ans = min(bck[l][6], ans);
				if(ans==inf){cout<<-1<<endl;continue;}
				cout<<r-l+ans*2<<endl;
			}
			else if((mp[a[l]] == 3 && mp[a[r]] == 4) || (mp[a[l]] == 4 && mp[a[r]] == 3)){
				//~ cout<<"dietsnutssen"<<endl;;
				if(fw[l][1]<=len || fw[l][2]<=len || fw[l][5]<=len || fw[l][6]<=len){
					cout<<r-l<<endl;
					continue;
				}
				int ans = inf;
				ans = min(fw[r][1], ans);
				ans = min(fw[r][2], ans);
				ans = min(fw[r][5], ans);
				ans = min(fw[r][6], ans);
				ans = min(bck[l][1], ans);
				ans = min(bck[l][2], ans);
				ans = min(bck[l][5], ans);
				ans = min(bck[l][6], ans);
				if(ans==inf){cout<<-1<<endl;continue;}
				cout<<r-l+ans*2<<endl;
			}
		}
	}
}






