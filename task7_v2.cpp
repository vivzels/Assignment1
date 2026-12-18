#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

long long paths(int r, int c) {
    calls++;
    if (r == 1 || c == 1)
        return 1;
    return paths(r - 1, c) + paths(r, c - 1);
}

int main() {
    int r, c;
    cin >> r >> c;
    if (r <= 0 || c <= 0 || (r > 1 && c > 1 && (long long)r + c > 26)) {
        cout << "Invalid input or recursion limit";
        return 0;
    }
    cout << paths(r, c) << endl;
    cout << "Calls: " << calls << endl;
    return 0;
}
