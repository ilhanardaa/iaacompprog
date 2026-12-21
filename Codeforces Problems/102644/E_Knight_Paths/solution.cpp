//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int unsigned long long

using namespace std;
//~ const int mod = ((int)1<<32);
const int mod = 4294967296;
typedef long long ll;

struct Matris{
	int sz;
	vector<vector<int>> val;
	Matris(int s): sz(s), val(s+1, vector<int>(s+1)){}
	
	Matris operator * (Matris &other){
		Matris res(sz);
		for(int i=1;i<=sz;i++){
			for(int j=1;j<=sz;j++){
				for(int k=1;k<=sz;k++){
					res.val[i][j] += this->val[i][k] * other.val[k][j] % mod;
					res.val[i][j] %= mod;
				}
			}
		}
		return res;
	}
	Matris fp(int p){
		Matris res(this->sz);
		Matris tmp = *this;
		for(int i=1;i<=sz;i++){
			res.val[i][i] = 1;
		}
		if(p<1)return res;
		for(;p;p>>=1, tmp = tmp * tmp){if(p & 1)res = res * tmp;}
		return res;
	}
};

int32_t main(){
	int k;
	cin>>k;
	Matris mat(65);
	int mp[10][10];
	for(int i=1;i<=8;i++){
		for(int j=1;j<=8;j++){
			mp[i][j] = (i-1)*8+j;
		}
	}
	for(int i=1;i<=8;i++){
		for(int j=1;j<=8;j++){
			//~ mat.val[mp[i][j]][mp[i][j]]+=1;
			if(i>1 && j>2)mat.val[mp[i][j]][mp[i-1][j-2]] += 1;
			if(i<8 && j>2)mat.val[mp[i][j]][mp[i+1][j-2]] += 1;
			if(i>1 && j<7)mat.val[mp[i][j]][mp[i-1][j+2]] += 1;
			if(i<8 && j<7)mat.val[mp[i][j]][mp[i+1][j+2]] += 1;
			if(i>2 && j>1)mat.val[mp[i][j]][mp[i-2][j-1]] += 1;
			if(i>2 && j<8)mat.val[mp[i][j]][mp[i-2][j+1]] += 1;
			if(i<7 && j>1)mat.val[mp[i][j]][mp[i+2][j-1]] += 1;
			if(i<7 && j<8)mat.val[mp[i][j]][mp[i+2][j+1]] += 1;
		}
	}
	for(int i=1;i<=65;i++){
		mat.val[65][i] = 1;
	}
	mat = mat.fp(k+1);
	//~ cout<<mat.val[1][65]+mat.val[65][65]<<endl;
	cout<<mat.val[65][1]<<endl;
}







