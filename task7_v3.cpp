#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

#include <vector>

void subsets(const vector<int>& a, int i, string s) {
    calls++;
    if (i == a.size()) {
        cout << "{" << s << "}" << endl;
        return;
    }
    subsets(a, i + 1, s);
    subsets(a, i + 1, s + (s.empty() ? "" : ",") + to_string(a[i]));
}

int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Invalid input or output limit";
        return 0;
    }
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    subsets(a, 0, "");
    cout << "Calls: " << calls << endl;
    return 0;
}
