#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;


vector<vector<int>> graph;
vector<int> ans;
int n, k, ANS;
int dfs(int ind, int par, int d){
	
	int x=0;
	for(auto it: graph[ind]){
		if(it==par)continue;
		x+=dfs(it, ind, d+1);
	}
	ans[ind]=d-x;
	return x+1;
}


int32_t main(){
	cin>>n>>k;
	ans.assign(n+1, 0);
	graph.assign(n+1, vector<int>());
	for(int i=1;i<n;i++){
		int a, b;
		cin>>a>>b;
		graph[a].push_back(b);
		graph[b].push_back(a);
	}
	dfs(1, 1, 0);
	//~ for(auto it: ans)cout<<it<<" ";
	//~ cout<<endl;
	sort(ans.begin()+1, ans.end(), greater<int>());
	//~ for(auto it: ans)cout<<it<<" ";
	//~ cout<<endl;
	for(int i=1;i<=k;i++){
		ANS+=ans[i];
	}
	cout<<ANS<<endl;
}
