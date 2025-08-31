#include <iostream>
using namespace std;
    int main()
    {
        char value1;
        char value2;
        char value3;

        cout << "input a value! \n";
        cin >> value1;
        cout << "input another value \n";
        cin >> value2;

        value3 = value1;
        value1 = value2;
        value2 = value3;

        cout << "Now the values are inverted: value1: "
        << value1
        << "now the second value: "
        << value2;

    }
