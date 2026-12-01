#include <cmath>
#include <iostream>
#include <vector>

using namespace std;
using ui = unsigned int;

int main() {
    ui h, w;
    cin >> h >> w;

    ui fh = 0, th = h, fw = 0, tw = w;
    vector<string> c(h);
    for (auto &s : c) cin >> s;

    bool d = true;
    bool dd = true;
    while (d) {
        d = false;

        // top
        dd = true;
        for (ui ww = fw; ww < tw; ww++) {
            if (c[fh][ww] != '.') {
                dd = false;
                break;
            }
        }
        if (dd) {
            d = true;
            fh++;
        }

        // bottom
        dd = true;
        for (ui ww = fw; ww < tw; ww++) {
            if (c[th - 1][ww] != '.') {
                dd = false;
                break;
            }
        }
        if (dd) {
            d = true;
            th--;
        }

        // left
        dd = true;
        for (ui hh = fh; hh < th; hh++) {
            if (c[hh][fw] != '.') {
                dd = false;
                break;
            }
        }
        if (dd) {
            d = true;
            fw++;
        }

        // right
        dd = true;
        for (ui hh = fh; hh < th; hh++) {
            if (c[hh][tw - 1] != '.') {
                dd = false;
                break;
            }
        }
        if (dd) {
            d = true;
            tw--;
        }
    }

    for (ui hh = fh; hh < th; hh++) {
        for (ui ww = fw; ww < tw; ww++) {
            cout << c[hh][ww];
        }
        cout << endl;
    }

    return 0;
}