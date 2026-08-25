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
    int n, s;
    cin >> n >> s;
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    int l = 0, r = 0, ans = 0, sum = 0;
    while (r < n) {
        if (sum <= s && r < n) {
            sum += a[r];
        }
        while (sum > s) {
            sum -= a[l];
            l++;
        }
        if (sum <= s)
            ans = max(ans, r - l + 1);
        r++;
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