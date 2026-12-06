#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,x,t;
    std::cin >> t;
    while(t--)
    {
        cin >> x >> a >> b;
        if((a*1)+(b*2) >= x)
        {
            std::cout << "Qualify" << std::endl;
        }
        else
        {
            cout << "NotQualify" << endl;
        }
    }
}
