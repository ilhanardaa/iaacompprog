#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;

int n;
string s;
int32_t main(){
	//~ cin>>n;
	//~ ind=n;
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		cin>>s;
		int cnt=0;
		bool ans[n+5]={false};
		for(int i=1;i<=s.size()/2;i++){
			if(s[i-1]!=s[n-i]){
				cnt++;
			}
		}
		if(s.size()%2==1){
			for(int i=0;i<=n;i++){
				if(i<cnt){
					ans[i]=false;
				}
				else if(i>n-cnt){
					ans[i]=false;
				}
				else ans[i]=true;
			}
		}
		else{
			for(int i=0;i<=n;i++){
				if(cnt%2!=i%2){
					ans[i]=false;
				}
				else if(i<cnt){
					ans[i]=false;
				}
				else if(i>n-cnt){
					ans[i]=false;
				}
				else ans[i]=true;
			}
		}
		
		for(int i=0;i<=n;i++){
			if(ans[i])cout<<1;
			else cout<<0;
		}
		cout<<endl;
	}
}




