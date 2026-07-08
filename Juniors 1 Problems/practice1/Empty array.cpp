#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;


int main() {
	int n , maxCount = 1;
	cin >> n;
	vector<int> a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a.begin(), a.end());	
	vector<pair<int, int>> freq;
	pair<int, int> current = { a[0] ,1 };
	for (int i = 1; i < n; i++) {
		if(a[i] == current.first) {
			current.second++;
			if(current.second > maxCount) {
				maxCount = current.second;
			}
		} else {
			freq.push_back(current);
			current = { a[i], 1 };
		}
	}

	freq.push_back(current);
	for (int c = 0; c < maxCount; c++) {
		for (int i = 0; i < freq.size(); i++) {
			if (freq[i].second > 0) {
				cout << freq[i].first << " ";
			}
			freq[i].second--;
		}
		cout << endl;
	}
}