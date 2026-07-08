#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    if (n == 1) { cout << 0; return 0; }

    int best = INT_MAX;

    // try every way the first term could shift, and every way
    // the second term could shift -> determines (start, diff) pair
    for (int da = -1; da <= 1; da++) {       // shift applied to arr[0]
        int start = arr[0] + da;
        int startCost = abs(da);
        for (int db = -1; db <= 1; db++) {   // shift applied to arr[1]
            int second = arr[1] + db;
            int diff = second - start;

            long long cost = startCost + abs(db);
            long long expected = second;
            bool ok = true;

            for (int i = 2; i < n; i++) {
                expected += diff;
                if (abs(arr[i] - expected) > 1) { ok = false; break; }
                cost += abs(arr[i] - expected);
            }

            if (ok) best = min(best, (int)cost);
        }
    }

    cout << (best == INT_MAX ? -1 : best);
}