#include<bits/stdc++.h>
using namespace std;


string x, s;
int mx=0, n;
vector<string> ans;
int main(){
    cin>>x;
    n=x.size();
    for(int i=0;i<n;i++){
        mx=max(mx, x[i]-'0');
    }
    for(int i=1;i<=mx;i++){
        bool kontrol=false;
        for(int j=0;j<n;j++){
            if(x[j]!='0'){
                s+='1';
                x[j]=x[j]-1;
                kontrol=true;
            }
            else if(kontrol){
                s+='0';
            }
        }
        ans.push_back(s);
        s.clear();
    }
    cout<<mx<<endl;
    for(auto it: ans){
        cout<<it<<" ";
    }
}

 	 			 	     	 	       			 			