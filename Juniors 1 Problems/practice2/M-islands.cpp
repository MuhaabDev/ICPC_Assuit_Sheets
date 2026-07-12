#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
#include <stack>
#include <queue>
#include <deque>
#include <algorithm>
#define nl "\n"
#define ll long long
using namespace std;

void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();

    int n;  ll m;
    cin >> n >> m;

    vector<pair<ll, ll>> intervals(n);
    for (int i = 0; i < n; i++)
        cin >> intervals[i].first >> intervals[i].second;
    sort(intervals.begin(), intervals.end());

    vector<pair<ll, ll>> merged;
    for (auto cur : intervals) {
        if (merged.empty() || cur.first > merged.back().second) {
            merged.push_back(cur);
        }
        else {
            merged.back().second = max(merged.back().second, cur.second);
        }
    }

    int q;
    cin >> q;

    for (int i = 0; i < q; i++) {
        ll u, v;
        cin >> u >> v;
        
        auto it = upper_bound(
             merged.begin(), 
             merged.end(),
             make_pair(u, (ll)4e18)
        );

        if (it == merged.begin()) {
            cout << "NO" << nl;
            continue;
        }

        --it;

        if (it->first <= u && u <= it->second &&
            it->first <= v && v <= it->second)
            cout << "YES"<<nl;
        else
            cout << "NO"<<nl;
    }

}


/*


1 2    yes
1 3    yes
2 3    yes
1 4    no
5 4    no
5 10   yes
6 9    yes
16 19  yes
5 16   no




*/