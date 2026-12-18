#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

void subsets(int n, int k, int i, string s) {
    calls++;
    if (k == 0) {
        cout << "{" << s << "}" << endl;
        return;
    }
    if (i > n || n - i + 1 < k)
        return;
    subsets(n, k - 1, i + 1, s + (s.empty() ? "" : ",") + to_string(i));
    subsets(n, k, i + 1, s);
}

int main() {
    int n, k;
    cin >> n >> k;
    if (n < 0 || k < 0 || k > n || n > 22) {
        cout << "Invalid input or output limit";
        return 0;
    }
    subsets(n, k, 1, "");
    cout << "Calls: " << calls << endl;
    return 0;
}
