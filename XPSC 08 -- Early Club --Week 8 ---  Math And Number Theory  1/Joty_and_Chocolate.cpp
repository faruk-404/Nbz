#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout << '\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
int lcm(int a, int b) { return (a * b) / __gcd(a, b); }

void solve() {
    int n, a, b, p, q;
    cin >> n >> a >> b >> p >> q;
    int ans = 0;
    ans += ((n / a) * p);
    ans += ((n / b) * q);
    ans -= ((n / lcm(a, b)) * min(q, p));
    cout << ans << nl;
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