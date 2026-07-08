#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
typedef long long ll;

int main() {
    int n, k; string text1;
    cin >> n >> k >> text1;
    if (n == k) return 0;

    vector<int> prfx(27, 0);
    for (int i = 0; i < n; i++) { // counting
        prfx[text1[i] - 'a' + 1]++;
    }

    int stopIndex, excess;
    for (int i = 1; i < 27; i++) { // Calculating the prefix Sum
        prfx[i] += prfx[i - 1];
        if (prfx[i] >= k) {
            stopIndex = i;
            excess = k - prfx[i - 1];
            if (excess == 0) { stopIndex++; }
            break;
        }
    }

    for (int i = 0; i < n; i++) { // Output
        int index = text1[i] - 'a' + 1;
        if (index > stopIndex || (index == stopIndex && excess == 0)) {
            cout << text1[i];
        }
        else if (index == stopIndex) {
            excess--;
        }
    }
}