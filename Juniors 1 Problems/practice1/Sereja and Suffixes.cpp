#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<bool>found(1e6, false);
    vector<int>distinct(n , 0);
    for (int i = n-1; i > -1; i--) {
        if (i == n - 1) {
            distinct[i] = 1;
            found[arr[i]] = true;
            continue;
        }

        if (found[arr[i]] == false) {
            distinct[i] = 1 +  distinct[i + 1];
            found[arr[i]] = true;
        }
        else {
            distinct[i] = distinct[i + 1];
        }
    }

    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        cout << distinct[x - 1] << "\n";
    }
}

