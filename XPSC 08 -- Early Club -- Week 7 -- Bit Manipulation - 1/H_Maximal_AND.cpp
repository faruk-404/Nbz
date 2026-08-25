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
    vector<int> cnt(31);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        for (int j = 0; j <= 30; j++) {
            if (!((x >> j) & 1))
                cnt[j]++;
        }
    }
    for (int i = 30; i >= 0; i--) {
        if (cnt[i] <= k) {
            k -= cnt[i];
            cnt[i] = 0;
        }
    }
    int ans = 0;
    for (int i = 0; i <= 30; i++) {
        if (cnt[i] == 0)
            ans += (1LL << i);
    }
    cout << ans << nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}