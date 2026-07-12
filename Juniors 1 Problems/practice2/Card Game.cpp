#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
#include <stack>
#include <queue>
#define nl "\n"
#define ll long long
using namespace std;

void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();
    string mo, al , ra;
    cin >> mo >> al >> ra;

    queue<char> m, a, r;
    for (int i = 0; i < mo.size(); i++) {
        m.push(mo[i]);
    }
    
    for (int i = 0; i < al.size(); i++) {
        a.push(al[i]);
    }

    for (int i = 0; i < ra.size(); i++) {
        r.push(ra[i]);
    }
    //m:  m   
    //a:  mrrr  
    //r:  m    

    char next = 'm';
    while (true) {

        if (next == 'm' && !m.empty()) {           
            next = m.front();
            m.pop();
        }
        else if (next == 'm' && m.empty()) {
            cout << "M";
            return 0;
        }

        if (next == 'a' && !a.empty()) {
            next = a.front();
            a.pop();
        }
        else if(next == 'a' && a.empty()){
            cout << "A";
            return 0;
        }


        if (next == 'r' && !r.empty()) {
            next = r.front();
            r.pop();
        }
        else if(next == 'r' && r.empty()){
            cout << "R";
            return 0;
        }
    }
}
