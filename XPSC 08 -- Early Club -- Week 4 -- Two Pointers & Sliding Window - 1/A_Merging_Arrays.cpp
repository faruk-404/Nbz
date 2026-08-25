#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout << '\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m), ans;
    for (auto &i : a)
        cin >> i;
    for (auto &i : b)
        cin >> i;
    int l = 0, r = 0;
    while (l < n || r < m) {
        while (a[l] <= b[r] && l < n)
            ans.push_back(a[l++]);
        while (a[l] >= b[r] && r < m)
            ans.push_back(b[r++]);
        if (r == m)
            while (l < n)
                ans.push_back(a[l++]);
        if (l ==n)
            while (r < m)
                ans.push_back(b[r++]);
    }
    for(auto i:ans)cout<<i<<' ';
    cout<<'\n';
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}