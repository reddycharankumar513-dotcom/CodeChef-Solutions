#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n,t;
    std::cin >> t;
    while(t--)
    {
        cin >> n;
        int cars = (n + 3)/4;
        std::cout << cars << std::endl;
    }
}