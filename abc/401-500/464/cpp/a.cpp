#include <cmath>
#include <iostream>

using namespace std;
using ui = unsigned int;
using ull = unsigned long long;
using ll = long long;

int main() {
    string s;
    cin >> s;
    ui ec = 0;
    for (auto c : s) ec += ui(c == 'E');

    cout << (ec > s.length() / 2 ? "East" : "West") << endl;

    return 0;
}