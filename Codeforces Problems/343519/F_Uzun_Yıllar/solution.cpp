#include<bits/stdc++.h>
using namespace std;

int main(){
	int y, kalan=0, artik_mi=0, z=0;
	cin>>y;
	
	if(y%4==0 && y%100!=0)
		artik_mi=1;
	else if(y%400==0)
		artik_mi=1;
	do{
		z=0;
		if(y%4==0 && y%100!=0)
			kalan+=2;
		else if(y%400==0)
			kalan+=2;	    
		else
			kalan++;
		y++;
		if(artik_mi==1){
			if(y%4!=0){
				z=1;
			}
			else if(y%100==0 && y%400!=0)
				z=1;}
		else{
			if(y%4==0 && y%100!=0)
				z=1;
			else if(y%400==0)
				z=1;
			}
	}while(kalan%7!=0 || z==1);
	
	cout<<y;
}
