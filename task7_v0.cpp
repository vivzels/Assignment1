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
    if (s.empty() || s.back() != 'a')
        generate(n - 1, s + 'a');
    if (s.empty() || s.back() != 'b')
        generate(n - 1, s + 'b');
    if (s.empty() || s.back() != 'c')
        generate(n - 1, s + 'c');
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
