#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,c,d,t;
    std::cin >> t;
    while(t--)
    {
        cin >> a >> b >> c >> d;
        std::cout << max(a,b)+max(c,d) << std::endl;
    }
}