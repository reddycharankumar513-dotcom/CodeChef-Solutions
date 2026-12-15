#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long W, X, Y, Z;
        cin >> W >> X >> Y >> Z;

        if (W == X || W == Y || W == Z ||
            W == X + Y || W == Y + Z ||
            W == X + Z || W == X + Y + Z)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}