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
    vector<pair<int, int>> a(n);
    map<int, int> mp;
    int kk = 1;
    for (auto &i : a) {
        cin >> i.first;
        mp[i.first]++;
        i.second = kk++;
    }
    sort(a.begin(),a.end());
    vector<string> ans;
    for (int i = 0; i < k; i++) {
        int u, v;
        cin >> u >> v;
        if (mp[u] == 0 || mp[v] == 0)
            ans.push_back("NO");
        else {
            auto it = lower_bound(a.begin(), a.end(), make_pair(u, 0LL));
            auto it1 = --upper_bound(a.begin(), a.end(), make_pair(v, LLONG_MAX));
            if (it->second < it1->second)
                ans.push_back("YES");
            else
                ans.push_back("NO");
        }
    }
    for (auto i : ans)
        cout << i << nl;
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