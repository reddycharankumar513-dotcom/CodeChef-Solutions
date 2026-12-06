#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,t;
    std::cin >> t;
    while(t--)
    {
        cin >> a >> b;
        if((10 * a) > (5 * b))
        {
            std::cout << "FIRST" << std::endl;
        }
        else if((10 * a) < (5 * b))
        {
            cout << "SECOND" << endl;
        }
        else
        {
            cout << "ANY" << endl;
        }
    }
}
