// https://www.codechef.com/problems/FUM?tab=statement
#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout<<'\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
const int mod=1e9+7;
void solve(){
    int n;cin>>n;
    int ans=1;
    for(int i=1;i<=n;i++){
        ans= (ans*(i%mod))%mod;
    }
    cout<<ans<<nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    cin>>t;
    while(t--){solve();}
    return 0;
}