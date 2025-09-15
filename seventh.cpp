#include <iostream>
#include <string>
using namespace std;

// 6 question
void ascii_coverter() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    cout << "ASCII code of '" << ch << "' is " << int(ch) << endl;
}

// 7 question
void assic_num() {
    int code;
    cout << "Enter an ASCII code: ";
    cin >> code;
    cout << "Character for ASCII " << code << " is '" << char(code) << "'" << endl;
}

// 8 question
void ascii_num3() {
    char a, b, c;
    cout << "Enter three characters separated by space: ";
    cin >> a >> b >> c;

    cout << a << " -> " << int(a) << endl;
    cout << b << " -> " << int(b) << endl;
    cout << c << " -> " << int(c) << endl;
}

// 9 question
void dateformat() {
    string date;
    cout << "Enter date in format DD/MM/YYYY: ";
    cin >> date;

    string day = date.substr(0, 2);
    string month = date.substr(3, 2);
    string year = date.substr(6, 4);

    cout << "Day - " << day << ", Month - " << month << ", Year - " << year << endl;
}

// 10 question
void timeformat() {
    string time;
    cout << "Enter time in format HH:MM: ";
    cin >> time;

    string hour = time.substr(0, 2);
    string minute = time.substr(3, 2);

    cout << "Hours = " << hour << ", Minutes = " << minute << endl;
}

int main() {
    return 0;
}
