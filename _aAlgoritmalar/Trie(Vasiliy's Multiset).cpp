#include<bits/stdc++.h>
using namespace std;


int childs[7000005][2], marks[7000005], last=1;
int powers[35];
void add(string s, int ind, int node){
	marks[node]++;
	if(ind==32){
		return;
	}
	int x=s[ind]-'0';
	if(childs[node][x]){
		add(s, ind+1, childs[node][x]);
	}
	else{
		childs[node][x]=last;
		last++;
		add(s, ind+1, childs[node][x]);
	}
	return;
}
void remove(string s, int ind, int node){
	marks[node]--;
	if(ind==32){
		return;
	}
	int x=s[ind]-'0';
	remove(s, ind+1, childs[node][x]);
	return;
}
long long query(string s, int ind, int node){
	if(ind==32){
		return 0;
	}
	long ans=0;
	int x=s[ind]-'0';
	x^=1;
	if(childs[node][x] && marks[childs[node][x]]){
		ans=query(s, ind+1, childs[node][x]);
		ans+=powers[31-ind];
	}
	else{
		ans=query(s, ind+1, childs[node][x^1]);
	}
	return ans;
}
int main(){
	int p=1;
	for(int i=0;i<=31;i++){
		powers[i]=p;
		p*=2;
	}
	int q;
	cin>>q;
	string zero= bitset<32>(0).to_string();
	add(zero, 0, 0);
	while(q--){
		char c;
		int a;
		cin>>c>>a;
		string s = bitset<32>(a).to_string();
		if(c=='+'){
			add(s, 0, 0);
		}
		else if(c=='-'){
			remove(s, 0, 0);
		}
		else{
			cout<<query(s, 0, 0)<<endl;
		}
	}
}
