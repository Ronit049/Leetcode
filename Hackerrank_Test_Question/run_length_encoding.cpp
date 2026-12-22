
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.length();

    for (int i = 0; i < n; ) {
        int count = 1;

        while (i + count < n && s[i] == s[i + count]) {
            count++;
        }

        cout << s[i];

        if (count > 1) {
            cout << count;
        }

        i += count;
    }

    cout << endl;

    return 0;
}
