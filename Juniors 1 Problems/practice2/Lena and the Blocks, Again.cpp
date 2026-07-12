#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);

    long long mn = 1e18, mx = -1;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mn = min(mn, a[i]);
        mx = max(mx, a[i]);
    }

    vector<int> mins, maxs;

    for (int i = 0; i < n; i++) {
        if (a[i] == mn) mins.push_back(i);
        if (a[i] == mx) maxs.push_back(i);
    }

    int i = 0, j = 0;
    int ans = 1e9;

    while (i < mins.size() && j < maxs.size()) {
        ans = min(ans, abs(mins[i] - maxs[j]));

        if (mins[i] < maxs[j])
            i++;
        else
            j++;
    }

    cout << ans;
}