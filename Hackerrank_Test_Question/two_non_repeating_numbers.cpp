
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    int xorResult = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        xorResult ^= a[i];
    }

    // Find rightmost set bit
    int setBit = xorResult & -xorResult;

    int x = 0, y = 0;

    // Divide numbers into two groups
    for (int num : a) {
        if (num & setBit) {
            x ^= num;
        }
        else {
            y ^= num;
        }
    }

    // Print in ascending order
    if (x > y) {
        swap(x, y);
    }

    cout << x << " " << y << endl;

    return 0;
}
