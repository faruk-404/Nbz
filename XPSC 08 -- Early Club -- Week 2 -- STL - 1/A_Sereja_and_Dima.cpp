// https://codeforces.com/problemset/problem/381/A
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
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    int s = 0, d = 0;
    int l = 0, r = n - 1;
    for (int i = 0; i < n; i++) {
        int mx = max(a[l], a[r]);
        if (i & 1) {
            d += mx;
            if (mx == a[l]) {
                l++;
            } else
                r--;
        } else {
            s += mx;
            if (mx == a[l])
                l++;
            else
                r--;
        }
    }
    cout << s << ' ' << d << nl;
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