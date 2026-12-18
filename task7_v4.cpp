#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

long long choiceCalls = 0;

void permutations(string remaining, string prefix);

void choose(string remaining, string prefix, int i) {
    choiceCalls++;
    if (i == remaining.size())
        return;
    if (remaining.find(remaining[i]) == i)
        permutations(remaining.substr(0, i) + remaining.substr(i + 1), prefix + remaining[i]);
    choose(remaining, prefix, i + 1);
}

void permutations(string remaining, string prefix) {
    calls++;
    if (remaining.empty()) {
        cout << prefix << endl;
        return;
    }
    choose(remaining, prefix, 0);
}

int main() {
    string s;
    getline(cin, s);
    if (s.size() > 9) {
        cout << "Output limit";
        return 0;
    }
    permutations(s, "");
    cout << "Permutation calls: " << calls << endl;
    cout << "Choice calls: " << choiceCalls << endl;
    cout << "Calls: " << calls + choiceCalls << endl;
    return 0;
}
