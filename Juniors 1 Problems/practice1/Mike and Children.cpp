#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;

const int OFFSET = 1000000;

void speed() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
}

int main() {
	speed();
	int n;

	cin >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	
	int maxx = 0;
	vector<int> freq(1000000, 0);
	for (int i = 0; i < n; i++) {
		for (int j = i+1; j < n; j++) {
			if (i != j) {
				freq[arr[i] + arr[j]]++;
				maxx = max(maxx, freq[arr[i] + arr[j]]);
			}
		}
	}
	cout << maxx;
	//  2 3 4 7 8 9 11
	
	// 3 4 5 8 9 10 12 - 5 6 9 10 11 13 
	// 7 10 11 12 14 - 11 12 13 15
	// 15 16 18 - 17 19 - 20
	
	// make n vector , From size (n-1) -> 1
}
