#pragma GCC optimize "Ofast"
#pragma GCC target "avx,avx2,fma"
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;



string s1, s2;
int a[15][15];
int ans;
int32_t main(){
	//~ fast;
	cin>>s1>>s2;
	int x, y;
	x=s1[0]-'a'+1+1;
	y=s1[1]-'0'+1;
	for(int i=2;i<=9;i++){
		a[x][i]=1;
	}
	for(int i=2;i<=9;i++){
		a[i][y]=1;
	}
	a[x+2][y+1]=1;
	a[x+2][y-1]=1;
	a[x-2][y+1]=1;
	a[x-2][y-1]=1;
	a[x-1][y-2]=1;
	a[x-1][y+2]=1;
	a[x+1][y+2]=1;
	a[x+1][y-2]=1;
	x=s2[0]-'a'+1+1;
	y=s2[1]-'0'+1;
	a[x][y]=1;
	a[x+2][y+1]=1;
	a[x+2][y-1]=1;
	a[x-2][y+1]=1;
	a[x-2][y-1]=1;
	a[x-1][y-2]=1;
	a[x-1][y+2]=1;
	a[x+1][y+2]=1;
	a[x+1][y-2]=1;
	for(int i=2;i<=9;i++){
		for(int j=2;j<=9;j++){
			if(a[i][j])
				continue;
			ans++;
		}
	}
	cout<<ans<<endl;
}
