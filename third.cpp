#include <iostream>
using namespace std;

int main() {
    double l, b, h;
    cout << "Enter length, breadth, and height: ";
    cin >> l >> b >> h;

    double volume = l * b * h;
    cout << "Volume of cuboid = " << volume << endl;

    return 0;
}
