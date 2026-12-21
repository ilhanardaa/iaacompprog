#include<bits/stdc++.h>
using namespace std;
long long int q, n, i, kontrol;
string s;
int main(){
    cin>>q;
    for(int o=0;o<q;o++){
        char c[55];
        int a[5]={0};
        kontrol=0;
        cin>>n;
        cin>>s;
        i=0;
        int j=s.size();
        for(int l=0;l<=50;l++){
            c[l]=0;
        }
        for(int j=s.size()-1;j>=0;j--){
            if(kontrol){
                kontrol--;
                continue;
            }
            if(s[j]=='0'){
                if(j>=2)
                    if(s[j-2]<'3'){
                        a[0]=(s[j-2]-'0')*10;
                        a[1]=s[j-1]-'0';
                        a[0]+=a[1];
                        c[i]=a[0]+'a'-1;
                        kontrol=2;
                        i++;
                    }
            }
            else{
                a[0]=s[j]-'0';
                c[i]=a[0]+'a'-1;
                i++;
            }

        }
        for(int j=strlen(c)-1;j>=0;j--){
            cout<<c[j];
        }
        cout<<endl;

    }






}
