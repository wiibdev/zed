#include <iostream>
using namespace std;

    int main()
    {
        int a,b,c,d;;
        
        cout << "enter the respective values: \n";
        cin >> a >> b >> c >> d;
        
        cout << a*b;
        cout << a*c;
        cout << a*d << "\n";
        
        cout << b*c;
        cout << b*d << "\n";
        
        cout << c*d << "\n"; // after here we start add the sums
        cout << "agora as somas, uma por uma\n";
        
        cout << a*b;
        cout << a*b+a*c;
        cout << a*b+a*c+a*d << "\n";
        
        cout << b*c;
        cout << b*c+b*d << "\n";
        
        cout << c*d; // last times
        
        system("Pause");
        
    }
