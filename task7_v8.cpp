#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

#include <algorithm>

void partitions(int n, int limit, string s) {
    calls++;
    if (n == 0) {
        cout << s << endl;
        return;
    }
    if (limit == 0)
        return;
    int part = min(n, limit);
    partitions(n - part, part, s + (s.empty() ? "" : "+") + to_string(part));
    partitions(n, part - 1, s);
}

int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 50) {
        cout << "Invalid input or output limit";
        return 0;
    }
    partitions(n, n, "");
    cout << "Calls: " << calls << endl;
    return 0;
}
