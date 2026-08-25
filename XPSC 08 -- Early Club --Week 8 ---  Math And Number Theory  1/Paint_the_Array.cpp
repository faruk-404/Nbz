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
    int ev = 0, od = 0;
    for (int i = 0; i < n; i++) {
        if (i & 1)
            od = __gcd(a[i], od);
        else
            ev = __gcd(a[i], ev);
    }
    bool ok = true, okk = true;
    for (int i = 0; i < n; i++) {
        if ((i & 1) && a[i] % ev == 0) {
            okk = false;
        } else if (!(i & 1) && a[i] % od == 0) {
            ok = false;
        }
    }
    if (!ok && !okk)
        cout << 0 << nl;
    else if (ok)
        cout << od << nl;
    else
        cout << ev << nl;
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