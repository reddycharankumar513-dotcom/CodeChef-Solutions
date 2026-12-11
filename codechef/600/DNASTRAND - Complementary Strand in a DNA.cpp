#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        string ans = "";

        for (char ch : S) {
            if (ch == 'A')
                ans += 'T';
            else if (ch == 'T')
                ans += 'A';
            else if (ch == 'C')
                ans += 'G';
            else if (ch == 'G')
                ans += 'C';
        }

        cout << ans << "\n";
    }

    return 0;
}