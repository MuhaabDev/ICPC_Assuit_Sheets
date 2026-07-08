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

int const MAXIMUM = 100001;

void printPrfx(vector<int> prfxA , vector<int> prfxB) {
    cout << "A : ";
    for (int i = 0; i < prfxA.size(); i++) {
        cout << prfxA[i] << " ";
    }
    cout << endl;

    cout << "B : ";
    for (int i = 0; i < prfxB.size(); i++) {
        cout << prfxB[i] << " ";
    }
    cout << endl;
}

int main() {
    speed();
    string text;
    cin >> text;

    int n = text.size();
    vector<int> prfxA(n , 0), prfxB(n , 0);
    
    if (text[0] == 'a') {
        prfxA[0] = 1;
    }
    else {
        prfxB[0] = 1;
    }

    for (int i = 1; i < n; i++) {
        if(text[i] == 'a'){
            prfxA[i] += prfxA[i - 1] + 1;
            prfxB[i] += prfxB[i - 1];
        }
        else {
            prfxA[i] += prfxA[i - 1];
            prfxB[i] += prfxB[i - 1] + 1;
        } 
    }
    //printPrfx(prfxA, prfxB);

    int maximumLength = max(prfxA[n-1], prfxB[n - 1]);
    for (int i = 0; i < n; i++) { // from left to middle
        for (int j = n - 1; j >= 0; j-- ) { // from right to middle
            if (i <= j) {
                int left, middle, right;
                if (i - 1 < 0) {
                    left = 0;
                }
                else {
                    left = prfxA[i-1];
                }

                if (i - 1 < 0) {
                    middle = prfxB[j];
                }
                else {
                    middle = prfxB[j] - prfxB[i-1];
                }
            
                 right = prfxA[n-1] - prfxA[j];

                maximumLength = max(maximumLength, right + left + middle);
            }
        }
    }
    cout << maximumLength;
}
//  0 1 2 3
//  a b b a  
//a:1 1 1 2
//b:0 1 2 2
