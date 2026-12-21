#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h> 
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

vector<int> ans;
int32_t main(){
	fast;
	int t=1;
	//~ cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			cout<<"1 1"<<endl<<-a[1]<<endl<<"1 1"<<endl<<0<<endl<<"1 1"<<endl<<0<<endl;
			continue;
		}
		cout<<1<<" "<<n-1<<endl;
		for(int i=1;i<n;i++){
			cout<<(n-1)*(a[i]%n)<<" ";
			a[i]=(n-1)*(a[i]%n)+a[i];
		}
		cout<<endl;
		cout<<2<<" "<<n<<endl;
		for(int i=2;i<n;i++)cout<<0<<" ";
		cout<<(n-1)*(a[n]%n)<<endl;
		cout<<1<<" "<<n<<endl;
		a[n]=(n-1)*(a[n]%n)+a[n];
		for(int i=1;i<=n;i++){
			cout<<-a[i]<<" ";
		}		
		cout<<endl;
	}
}	

