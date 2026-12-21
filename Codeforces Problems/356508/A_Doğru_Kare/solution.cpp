#include<bits/stdc++.h>
using namespace std;
int kontrol;
char A[5][5];
int main(){
	for(int i=1;i<=3;i++){
		for(int j=1;j<=3;j++){
			cin>>A[i][j];
		}
	}
	for(int i=1;i<=3;i++){
		for(int j=1;j<=3;j++){
			if(A[i][j]!=A[4-i][4-j]){
				kontrol=1;
				break;
			}
		}
	}
	if(kontrol)
		cout<<"NO";
	else
		cout<<"YES";
}