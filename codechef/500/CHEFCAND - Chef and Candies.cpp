#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X;
        cin >> N >> X;

        if (X >= N) {
            cout << 0 << endl;
        } else {
            int need = N - X;
            cout << (need + 3) / 4 << endl; // ceil(need/4)
        }
    }

    return 0;
}