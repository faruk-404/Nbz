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
    vector<int> a;
    for (int i = 1; i * i <= n; i++) {
        if (n % i)
            continue;
        a.push_back(i);
        if (i == n / i)
            continue;
        a.push_back(n / i);
    }
    sort(all(a));
    if (a.size() < k)
        cout << -1 << nl;
    else
        cout << a[k - 1] << nl;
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