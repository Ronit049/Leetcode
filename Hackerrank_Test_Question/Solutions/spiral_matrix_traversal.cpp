
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<long long>> a(n, vector<long long>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    int top = 0, bottom = n - 1;
    int left = 0, right = m - 1;

    while (top <= bottom && left <= right) {

        // Traverse top row (left to right)
        for (int j = left; j <= right; j++) {
            cout << a[top][j] << " ";
        }
        top++;

        // Traverse right column (top to bottom)
        for (int i = top; i <= bottom; i++) {
            cout << a[i][right] << " ";
        }
        right--;

        // Traverse bottom row (right to left)
        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                cout << a[bottom][j] << " ";
            }
            bottom--;
        }

        // Traverse left column (bottom to top)
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                cout << a[i][left] << " ";
            }
            left++;
        }
    }

    return 0;
}
