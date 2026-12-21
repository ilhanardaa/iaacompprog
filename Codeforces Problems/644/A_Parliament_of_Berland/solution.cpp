#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;


int n, A, B;
int ans[105][105];
int32_t main(){
	//~ fast;
	cin>>n>>A>>B;
	int ind1 = 1, ind2 = 2;
	if(ind2>n)ind2=-21023;
	
	bool b=true;
	if(B%2==0)b=false;
	for(int i=1;i<=A;i++){
		if(ind1<0 && ind2<0){
			break;
		}
		if(B%2==0){
			b=!b;
		}
		for(int j=1;j<=B;j++){
			if(b){
				ans[i][j]=max(ind1, 0);
				ind1+=2;
				if(ind1>n || ind1<0)ind1=-10;
			}
			else{
				ans[i][j]=max(ind2, 0);
				ind2+=2;
				if(ind2>n || ind2<0)ind2=-10;
			}
			b=!b;
		}
	}
	if(ind2>n)ind2=-1020;
	if(ind1>0 || ind2>0 ){
		cout<<-1<<endl;
	}
	else{
		for(int i=1;i<=A;i++){
			for(int j=1;j<=B;j++){
				cout<<ans[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}