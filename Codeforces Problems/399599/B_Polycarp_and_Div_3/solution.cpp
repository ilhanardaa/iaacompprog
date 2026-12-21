#include<bits/stdc++.h>
using namespace std;

string s;
int a[200005], ans;
int main(){
    cin>>s;
    int n=s.size();
    for(int i=0;i<n;i++){
        a[i]=(s[i]-'0')%3;
    }
    /*for(int i=0;i<n;i++)cout<<a[i]<<" ";
    cout<<endl;*/
    for(int i=0;i<n;i++){
        if(a[i]==0){
            ans++;
        }
        else if(a[i]==2){
            if(a[i+1]==1){
                ans++;
                i++;
            }
            else if(a[i+1]==2 && a[i+2]==2){
                ans++;
                i+=2;
            }
        }
        else if(a[i]==1){
            if(a[i+1]==2){
                ans++;
                i++;
            }
            else if(a[i+1]==1 && a[i+2]==1){
                ans++;
                i+=2;
            }
        }
    }
    cout<<ans;
}
