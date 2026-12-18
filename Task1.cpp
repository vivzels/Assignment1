#include <iostream>
using namespace std;

long long sumDigits(long long n, int b, int& calls) {
    calls++;
    if (n == 0) {
        return 0;
    }
    return n % b + sumDigits(n / b, b, calls);
}
int main() {
    long long n;
    int b;
    if (!(cin >> n >> b) || n < 0 || b < 2) {
        cout << "Invalid input\n";
        return 0;
    }
    int calls = 0;
    long long result = sumDigits(n, b, calls);
    cout << result << '\n';
    cout << "Calls: " << calls << '\n';
    return 0;
}