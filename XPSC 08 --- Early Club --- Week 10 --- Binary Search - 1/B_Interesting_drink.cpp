//https://codeforces.com/problemset/problem/706/B 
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
    int n;cin>>n;
    vector<int> a(n);
    for(auto &i:a)cin>>i;
    sort(a.begin(),a.end());

    int q;cin>>q;
    vector<int> ans(q);
    for(int i=0;i<q;i++){
        int x;cin>>x;
        ans[i]=lower_bound(a.begin(),a.end(),x+1)-a.begin();
    }
    for(auto i:ans)cout<<i<<'\n';
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--){solve();}
    return 0;
}