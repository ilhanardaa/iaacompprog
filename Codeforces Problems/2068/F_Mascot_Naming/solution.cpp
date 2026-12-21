//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
const int inf  = INT_MAX;
const int mod  = 1e9+7;

int n;
int cur[200005];
string s[200005], t, ans;
vector<int> v[30];
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>s[i];
		v[s[i][0]-'a'].pb(i);
	}
	cin>>t;
	int ind = 0;
	int fin = 0;
	while(fin<n){
		bool control = false;
		for(int i=0;i<26;i++){
			if(i == t[ind] - 'a')continue;
			vector<int> temp;
			bool b = false;
			for(auto it: v[i]){
				b = true;
				control = true;
				cur[it]++;
				fin += (cur[it]==(int)s[it].size());
				if(cur[it]>=(int)s[it].size())continue;
				
				char c = s[it][cur[it]];
				if(c-'a' == i)temp.pb(it);
				else v[c-'a'].pb(it);
			}
			if(b)ans += (char)(i+'a');
			swap(v[i], temp);
		}
		if(!control){
			int i = t[ind] -'a';
			ind ++;
			if(ind == (int)t.size()){
				cout<<"NO"<<endl;
				return 0;
			}
			vector<int> temp;
			for(auto it: v[i]){
				control = true;
				cur[it]++; 
				fin+= (cur[it]==(int)s[it].size());
				if(cur[it]>=(int)s[it].size())continue;
				
				char c = s[it][cur[it]];
				if(c-'a' == i)temp.pb(it);
				else v[c-'a'].pb(it);
			}
			ans+=(char)(i + 'a');
			swap(v[i], temp);
		}
	}
	cout<<"YES"<<endl;
	cout<<ans<<endl;
}






//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









