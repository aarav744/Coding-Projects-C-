#include <iostream>
#include <string>
using namespace std;

int main()
{
    string x;
    string command;

    while (true) {
        cin >> x;
        cout << x << flush;

        if ( x == "stop" ) {
          cout << "\nGoodbye";  
            break;
        }
    }

    return 0;
}
