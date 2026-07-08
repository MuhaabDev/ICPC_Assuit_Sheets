#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
using namespace std;

typedef long long ll;

void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();

    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    vector<int> freqMod(k); // from 0 to k-1
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        freqMod[arr[i] % k]++;
    }

    int count;
    if (freqMod[0] % 2 == 0) {
        count = freqMod[0];
    }
    else {
        count = freqMod[0] - 1;
    }

    for (int i = 1; 2 * i <= k; i++) {
        if (i == k - i) {
            if (freqMod[i] % 2 == 0) {
                count += freqMod[i];
            }
            else {
                count += freqMod[i] - 1;
            }
        }
        else {
            count += 2 * min(freqMod[i] , freqMod[k - i]);
        }
    }
    cout << count ;
}

// 0 1
// 5 2
// count = 4