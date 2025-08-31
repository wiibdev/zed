#include <iostream>

using namespace std;

int main()
{
    float volume;
    float width;
    float length;
    float height;

    cout << "Retangular box app \n";

    cout << "input the width,length and height \n";
    cin >> width >> length >> height;

    volume = width*length*height;

    cout << "this is your volume: " << volume;

}
