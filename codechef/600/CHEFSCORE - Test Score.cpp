#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int x,y,n,t;
    std::cin >> t;
    while(t--)
    {
        cin >> n >> x >> y;
        if(y % x == 0 && y/x <= n)
        {
            std::cout << "YES" << std::endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}