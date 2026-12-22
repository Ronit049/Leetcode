
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, result;
    cin >> s;

    for (char ch : s) {
        if (ch == '#') {
            if (!result.empty()) {
                result.pop_back();
            }
        }
        else {
            result.push_back(ch);
        }
    }

    if (result.empty()) {
        cout << "EMPTY";
    }
    else {
        cout << result;
    }

    return 0;
}
