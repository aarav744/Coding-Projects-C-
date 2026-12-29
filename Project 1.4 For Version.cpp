#include <iostream>
#include <string>
using namespace std;

int main()
{
    int x;
    cout << " Pick a number \n " ;
    cin >> x;
    for (int i = 1; i < x+1; i++) {
      cout << "\n" << i;
    }

    return 0;
}
