#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;

int n;
int pw[15];
int32_t main(){
	int temp=1;
	pw[0]=temp;
	for(int i=1;i<=8;i++){
		temp*=2;
		pw[i]=temp;
	}
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		int a[n+5], cnt[15]={0}, ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			string s=bitset<9>(a[i]).to_string();
			reverse(s.begin(), s.end());
			for(int i=0;i<=8;i++){
				if(s[i]=='1')cnt[i]++;
			}
		}
		bool c=false;
		for(int i=0;i<=8;i++){
			if(cnt[i]%2==0){
				continue;
			}
			else{
				if(n%2==0){
					c=true;
					break;
				}
				ans+=pw[i];
			}
			
		}
		if(c){
			cout<<-1<<endl;
		}
		else cout<<ans<<endl;
	}
	
}




