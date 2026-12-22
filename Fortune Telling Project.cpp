#include <iostream>
using namespace std;

int main() 
{
    int X;
    int Y;
    string Z;
    string M;
    
    cout << "What is your first number" <<endl;
    cin  >> X;
    
    cout << "What is your second number" << endl;
    cin >> Y;
    
    cout << "What is your first food" << endl;
    cin >> Z;
    
    cout << "What is your favorite game" << endl;
    cin >> M;
    
    cout << "In 12 hours you will have " << X+Y << " " <<Z <<  " and will be the world champion of " << M << endl;
    
    return 0;
}
