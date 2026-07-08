#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
typedef long long ll;

bool isCapital(char x) {
    if (x - 'a' < 0) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    vector<int> inventorySmall(26, 0), inventoryCapital(26, 0);
    for (int i = 0; i < s1.size(); i++) {
        if (s1[i] != ' ') {
            if (isCapital(s1[i])) {
                inventoryCapital[s1[i] - 'A']++;
            }
            else {
                inventorySmall[s1[i] - 'a']++;
            }
        }
    }

    for (int i = 0; i < s2.size(); i++) {
        if (s2[i] != ' ') {
            if (isCapital(s2[i])){
                if (inventoryCapital[s2[i] - 'A'] == 0) {
                    cout << "NO";
                    return 0;
                }
                inventoryCapital[s2[i] - 'A']--;
            }
            else {
                if (inventorySmall[s2[i] - 'a'] == 0) {
                    cout << "NO";
                    return 0;
                }
                inventorySmall[s2[i] - 'a']--;
            }
        }
    }
    cout << "YES";
}