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
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    multiset<int> ml;
    int l = 0, r = 0, ans = 0;
    while (r < n) {
        ml.insert(a[r]);
        while (*--ml.end() - *ml.begin() > k) {
            auto it = ml.find(a[l]);
            ml.erase(it);
            l++;
        }
        ans += (r - l + 1);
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