#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(NULL);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;

typedef pair<int, int> ii;
typedef long long ll;

const int inf = 1e9+7;



int n, q, cnt;
int a[100005][5];
bool b[100005];
bool check(int c){
	if(a[c][0] && a[c][1])return true;
	if(a[c][0] && (a[c+1][1] || a[c-1][1]))return true;
	if(a[c][1] && (a[c+1][0] || a[c-1][0]))return true;
	return false; 
}
int32_t main(){
	fast;
	cin>>n>>q;
	
	for(int i=1;i<=q;i++){
		//~ cerr<<cnt<<endl;
		int r, c;
		cin>>r>>c;
		r--;
		a[c][r] = a[c][r] ^ 1;
		//~ cerr<<a[c][r]<<endl;
		bool f = check(c-1);
		//~ cerr<<f<<" a "<<endl;
		if(b[c-1] != f){
			if(b[c-1])cnt--;
			else cnt ++;
			b[c-1] = !b[c-1];
		}
		f = check(c);
		//~ cerr<<f<<" .. "<<endl;
		if(b[c] != f){
			if(b[c])cnt--;
			else cnt ++;
			b[c] = !b[c];
		}
		f = check(c+1);
		//~ cerr<<f<<" c "<<endl;
		if(b[c+1] != f){
			if(b[c+1])cnt--;
			else cnt ++;
			b[c+1] = !b[c+1];
		}
		
		if(!cnt)cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
	
	
}


























