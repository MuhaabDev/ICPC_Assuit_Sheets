#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
typedef long long ll;

int main() {
    int n; cin >> n;

    int countTable = 0, maxx = 0;
    vector<bool> onTable(n + 1 , false);
    for (int i = 0; i < 2 * n; i++) {
        int sock;
        cin >> sock;
        if (onTable[sock] == true) {
            countTable--;
        }
        else {
            countTable++;
            onTable[sock] = true;
        }
        maxx = max(maxx, countTable);
    }
    cout << maxx;
}