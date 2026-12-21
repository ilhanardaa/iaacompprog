#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
 
const int mod  = 1e9+7;
const int inf = 1e9+7;

int32_t main(){
	fast;
    int t;cin>>t;
    while(t--){
        int n, c;
        cin>>n>>c;
        int a[n+5] = {0};
        vector<int> odd, even;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]%2)odd.pb(a[i]);
            else even.pb(a[i]);
        }
        sort(a+1, a+n+1); //zaten sort'lu galiba ama olsun
        ll ans = (ll)(c+1) * (c) / 2 + (c+1); //esit olabilir
        for(int i=1;i<=n;i++){
            int x = a[i]/2 + 1; //toplamla esit
            ans -= x;
            int ind = 0;
            if(a[i] % 2 == 0){ //0'dan a[i]'ye
                ind = lower_bound(even.begin(), even.end(), a[i]) - even.begin();
                ind++;
            }
            else{ //1'den n'e
                ind = lower_bound(odd.begin(), odd.end(), a[i]) - odd.begin();
                ind++;
            }
            ans += ind;
            int y = c-a[i];
            ans -= (y+1);
        }
        cout<<ans<<endl;
        
    }
}
 
 















