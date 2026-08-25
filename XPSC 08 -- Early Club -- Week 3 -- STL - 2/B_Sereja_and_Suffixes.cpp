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
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    map<int, int> mp;
    vector<int> ans(n);
    for (int i = n - 1; i >= 0; i--) {
        if (mp[a[i]]==0) {
            mp[a[i]]++;
            ans[i] = 1;
        }
    }
    for (int i = n - 2; i >= 0; i--) {
        ans[i] += ans[i + 1];
    }
    vector<int> cnt(m);
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        cnt[i] = ans[x-1];
    }
    for (auto i : cnt)
        cout << i << nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}