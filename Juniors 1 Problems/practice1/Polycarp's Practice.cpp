#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;


int main() {
	int n, k;
	cin >> n >> k;

	vector<int> a(n) , x(n);
	for(int i = 0; i < n; i++) {
		cin >> a[i];
		x[i] = a[i];
	}
	sort(x.begin(), x.end() , greater<int>());
	// so you will take the first k-1 elements


	// 5 5
	// a[i] : 5 5 5 5 5
	// x[j] : -1 5 5 5 5
	// g    : 1  1
	vector<int> groups(k);
	int count = 1;
	int profit = 0;
	int indexK = 0;
	for (int i = 0; i < n; i++) {
		if (indexK == k - 1) {
			for (int j = 0; j < k; j++) {
				if (x[j] != -1) {
					profit += x[j];
					groups[k - 1] = (n - i);
				}
			}
			break;
		}
		else {
			for (int j = 0; j < k; j++) {
				if (a[i] == x[j]) {
					profit += a[i];
					x[j] = -1;
					groups[indexK] = count;
					indexK++;
					count = 0;
					break;
				}
			}
		}

		count++;
	}
	cout << profit << endl;
	for (int i = 0; i < k; i++) {
		cout << groups[i] << ' ';
	}
}
