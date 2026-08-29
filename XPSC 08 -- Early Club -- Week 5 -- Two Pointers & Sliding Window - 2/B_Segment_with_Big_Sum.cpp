//https://codeforces.com/edu/course/2/lesson/9/2/practice/contest/307093/problem/B
#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout<<'\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()

void solve(){
    int n,s;cin>>n>>s;
    vector<int> a(n);
    for(auto &i:a)cin>>i;
    int l=0,r=0;
    int sum=0;
    int ans=n+1;
    while(r<n){
        while(sum<s && r<n){
            sum+=a[r++];
        }
        while(sum>=s && l<=r){
            ans=min(r-l,ans);
            sum-=a[l++];
        }
    }
    if(ans==n+1)ans=-1;
    cout<<ans<<nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--){solve();}
    return 0;
}