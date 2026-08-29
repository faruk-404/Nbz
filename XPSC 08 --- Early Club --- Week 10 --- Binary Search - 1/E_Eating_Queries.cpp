// https://codeforces.com/problemset/problem/1676/E
#include <bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define nl '\n'
#define nf cout<<'\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
template<typename T> using pbds=tree<T,null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;

void solve(){
    int n,q;cin>>n>>q;
    vector<int> a(n);
    for(auto &i:a)cin>>i;
    sort(a.rbegin(),a.rend());
    for(int i=1;i<n;i++){
        a[i]+=a[i-1];
    }
    pbds<int> pb;
    for(auto i:a)pb.insert(i);
    vector<int> ans(q);
    for(int i=0;i<q;i++){
        int x;cin>>x;
        ans[i]=pb.order_of_key(x)+1;
    }
    for(auto i:ans){
        if(i==n+1)cout<<-1<<'\n';
        else cout<<i<<'\n';
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    cin>>t;
    while(t--){solve();}
    return 0;
}