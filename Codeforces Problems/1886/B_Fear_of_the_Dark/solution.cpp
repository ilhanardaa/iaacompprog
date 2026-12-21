#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int double
//~ #define double float
#define endl "\n"
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;



double dist(int x, int y, int a, int b){
	double xa= abs(a-x), yb=abs(b-y);
	return sqrt(xa*xa+yb*yb);
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		double px, py, ax, ay, bx, by;
		cin>>px>>py;
		cin>>ax>>ay;
		cin>>bx>>by;
		double ans1=0, ans2=0, ans3=0;
		ans1= max(dist(ax, ay, px, py), dist(ax, ay, 0, 0));
		ans2= max(dist(bx, by, px, py), dist(bx, by, 0, 0));
		ans3= dist(ax, ay, bx, by)/2;
		if(dist(ax, ay, px, py)<=dist(ax, ay, 0, 0) && dist(bx, by, px, py)<=dist(bx, by, 0, 0)){
			//~ ans3= max(ans3, min(max(dist(ax, ay, px, py), ans2), max(dist(bx, by, px, py), ans1)));
			ans3=FLT_MAX;
		}
		else if(dist(ax, ay, px, py)>=dist(ax, ay, 0, 0) && dist(bx, by, px, py)>=dist(bx, by, 0, 0)){
			//~ ans3= max(ans3, min(max(dist(ax, ay, 0, 0), ans2), max(dist(bx, by, 0, 0), ans1)));
			ans3=FLT_MAX;
		}
		else{
			ans3=max(ans3, max(min(dist(ax, ay, px, py), dist(ax, ay, 0, 0)), min(dist(bx, by, px, py), dist(bx, by, 0, 0))));
		}
		cout<<setprecision(7)<<min(ans1, min(ans2, ans3))<<endl;
	}
}
