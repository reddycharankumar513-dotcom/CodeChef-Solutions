#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int A, B, X, Y;
        cin >> A >> B >> X >> Y;

        int diff = B - A;

        if ((diff >= 0 && diff <= X) ||
            (diff < 0 && -diff <= Y))
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}