//https://codeforces.com/edu/course/2/lesson/6/1/practice/contest/283911/problem/D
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
template<typename T> using pbds=tree<T,null_type,less_equal<T>,rb_tree_tag,tree_order_statistics_node_update>;

void solve(){
    int n; cin>>n;
    pbds<int> pb;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        pb.insert(x);
    }
    int k;cin>>k;
    vector<int> ans(k);
    for(int i=0;i<k;i++){
        int l,r; cin>>l>>r;
        ans[i]= pb.order_of_key(r+1)- pb.order_of_key(l);
    }
    for(auto i:ans)cout<<i<<' ';
    cout<<'\n';
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--){solve();}
    return 0;
}