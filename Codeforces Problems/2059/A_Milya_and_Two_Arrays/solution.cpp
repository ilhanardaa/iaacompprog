//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;




int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5], b[n+5];
		int cnt = 0;
		int last1 = -1, last2 = -1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=last1 && a[i] != last2){
				last2 = a[i];
				swap(last1, last2);
				cnt++;
			}
		}
		int cnt2 = 0; last1 = -1, last2 = -1;
		for(int i=1;i<=n;i++){
			cin>>b[i];
			if(b[i]!=last1 && b[i] != last2){
				last2 = b[i];
				swap(last1, last2);
				cnt2++;
			}
		}
		//~ cout<<cnt<<" :: "<<cnt2<<endl;
		if(cnt>cnt2)swap(cnt, cnt2);
		if(cnt <2 && cnt2<2){
			cout<<"NO"<<endl;
			continue;
		}
		if(cnt <2 && cnt2==2)cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
}






















