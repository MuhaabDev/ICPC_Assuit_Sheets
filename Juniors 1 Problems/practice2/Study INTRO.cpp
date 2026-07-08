#include <iostream>
#include <string>
#include <vector>
#include <stack>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<string> tags(n);
    for (auto &t : tags) cin >> t;

    if (n == 0 || tags[0] != "Header" || tags[n - 1] != "EndHeader") {
        cout << "WA";
        return 0;
    }
    for (int i = 1; i < n - 1; i++) {
        if (tags[i] == "Header" || tags[i] == "EndHeader") {
            cout << "WA";
            return 0;
        }
    }

    stack<string> st;
    for (int i = 1; i < n - 1; i++) {
        const string &t = tags[i];
        if (t == "Cell" || t == "Row" || t == "Table") {
            st.push(t);
        } else if (t == "EndCell" || t == "EndRow" || t == "EndTable") {
            string opener = t.substr(3); // "EndCell" -> "Cell", etc.
            if (st.empty() || st.top() != opener) {
                cout << "WA";
                return 0;
            }
            st.pop();
        } else {
            cout << "WA";
            return 0;
        }
    }

    cout << (st.empty() ? "ACC" : "WA");
}