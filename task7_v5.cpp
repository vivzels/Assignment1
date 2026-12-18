#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

long long stairs(int n) {
    calls++;
    if (n == 0)
        return 1;
    if (n < 0)
        return 0;
    return stairs(n - 1) + stairs(n - 2) + stairs(n - 3);
}

int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 26) {
        cout << "Invalid input or recursion limit";
        return 0;
    }
    cout << stairs(n) << endl;
    cout << "Calls: " << calls << endl;
    return 0;
}
