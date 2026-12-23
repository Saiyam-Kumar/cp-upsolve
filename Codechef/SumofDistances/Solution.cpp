#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, d;
        cin >> a >> b >> d;

        int gap = abs(a - b);

        if (d == gap) {
            cout << gap + 1 << endl;   // all points from A to B
        }
        else if (d > gap && (d - gap) % 2 == 0) {
            cout << 2 << endl;         // one left, one right
        }
        else {
            cout << 0 << endl;         // not possible
        }
    }
}