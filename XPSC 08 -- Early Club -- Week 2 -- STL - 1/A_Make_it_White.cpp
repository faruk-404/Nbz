// https://codeforces.com/problemset/problem/1927/A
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
    string s;
    cin >> s;
    int l = 0, r = n - 1;
    while (l < n) {
        if (s[l] == 'B')
            break;
        l++;
    }
    while (r >= 0) {
        if (s[r] == 'B')
            break;
        r--;
    }
    if (r < l)
        cout << 0 << nl;
    else
        cout << r - l + 1 << nl;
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