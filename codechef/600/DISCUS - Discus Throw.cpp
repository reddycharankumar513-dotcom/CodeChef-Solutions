#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,c,t;
    std::cin >> t;
    while(t--){
        cin >> a >> b >> c;
        std::cout << max(a,max(b,c)) << std::endl;
    }
}