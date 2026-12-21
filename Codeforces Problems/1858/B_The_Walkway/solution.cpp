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
const int mod=1e9+7;


int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int n, m, d, ANS=1;
		cin>>n>>m>>d;
		int s[m+5]={0}, ans[m+5]={0}, mn=INT_MAX;
		for(int i=1;i<=m;i++){
			cin>>s[i];
			s[i]-=1;
		}
		s[m+1]= n-1;
		for(int i=1;i<m+1;i++){
			if(!s[i])continue;
			ANS+= (s[i]-s[i-1]-1)/d;
			ANS++;
		}
		ANS+= (s[m+1]-s[m])/d;
		for(int i=1;i<=m;i++){
			if(!s[i]){
				ans[i]=ANS;
				mn=min(ANS, mn);
				continue;
			}
			int x= ANS;
			x-= (s[i]-s[i-1]-1)/d;
			x--;
			if(i!=m){
				x-= (s[i+1]-s[i]-1)/d;
				x--;
				x+= (s[i+1]-s[i-1]-1)/d;
				x++;
			}
			if(i==m){
				x-=(s[m+1]-s[m])/d;
				x+= (s[i+1]-s[i-1])/d;
			}
			ans[i]=x;
			mn= min(mn, x);
		}
		int cnt=0;
		for(int i=1;i<=m;i++){
			if(ans[i]==mn){
				cnt++;
			}
		}
		cout<<mn<<" "<<cnt<<endl;
	}
}









