#include <iostream>
using namespace std;

int main() {
    int p, r, t;
    cout << "Enter Principal, Rate , and Time: ";
    cin >> p >> r >> t;

    int si = (p * r * t) / 100;
    cout << "Simple Interest = " << si << endl;

    return 0;
}
