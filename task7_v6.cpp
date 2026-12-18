#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

void brackets(int n, int open, int close, string s) {
    calls++;
    if (close == n) {
        cout << s << endl;
        return;
    }
    if (open < n)
        brackets(n, open + 1, close, s + '(');
    if (close < open)
        brackets(n, open, close + 1, s + ')');
}

int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 12) {
        cout << "Invalid input or output limit";
        return 0;
    }
    brackets(n, 0, 0, "");
    cout << "Calls: " << calls << endl;
    return 0;
}
