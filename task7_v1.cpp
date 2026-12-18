#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

void generate(int n, string s) {
    calls++;
    if (n == 0) {
        cout << s << endl;
        return;
    }
    generate(n - 1, s + '0');
    generate(n - 1, s + '1');
}

int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Invalid input or output limit";
        return 0;
    }
    generate(n, "");
    cout << "Calls: " << calls << endl;
    return 0;
}
