#include<bits/stdc++.h>
using namespace std;


int t;
int main(){
    cin>>t;
    for(int o=1;o<=t;o++){
        int n, x, cift=0, tek=0;
        int a[1005]={0};
        cin>>n;
        cin>>x;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]%2==1)
                tek++;
            else
                cift++;
        }
        if(tek==0){
            cout<<"No"<<endl;
            continue;
        }
        if(cift==0 && x%2==0){
            cout<<"No"<<endl;
            continue;
        }
        if(tek%2==0)
            tek--;
        if(cift>=x-tek)
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;






    }


}
