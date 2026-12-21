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
	int t;
	cin>>t;
	while(t--){
		int n, a, q, cnt=0;
		int ans=0;
		cin>>n>>a>>q;
		cnt=a;
		string s;
		cin>>s;
		for(int i=0;i<q;i++){
			if(cnt>=n){
				ans=2;
				break;
			}
			if(s[i]=='+'){
				cnt++;
				a++;
			}
			else cnt--;
		}
		if(cnt>=n){
			ans=2;
		}
		if(ans==2){
			cout<<"YES"<<endl;
		}
		else if(a>=n){
			cout<<"MAYBE"<<endl;
		}
		else cout<<"NO"<<endl;
	}
}









