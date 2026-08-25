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
    vector<int> a(n), b(m);
    for (auto &i : a)
        cin >> i;
    for (auto &i : b)
        cin >> i;
    int l = 0, r = 0;
    int aa = 1, bb = 1, ans = 0;
    while (l < n && r < m) {
        while (a[l] > b[r] && r < m)
            r++;
        while (a[l] < b[r] && l < n)
            l++;
        if (a[l] == b[r] && r < m && l < n) {
            while (a[l] == b[r + 1] && r < m - 1) {
                bb++;
                r++;
            }
            while (a[l + 1] == b[r] && l < n - 1) {
                aa++;
                l++;
            }
            ans += (aa * bb);
            aa = 1;
            bb = 1;
            l++;
            r++;
        }
    }
    cout << ans << nl;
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