#include <iostream>
#include <string>
#include <cmath>
using namespace std;


// Q12 - Age groups
void age_groups() {
    int age;
    cout << "Enter age: ";
    cin >> age;

    if (age < 0) {
        cout << "Invalid age!" << endl;
    }
    else if (age <= 12) {
        cout << "Child" << endl;
    }
    else if (age <= 17) { 
        cout << "Teenager" << endl;
    }
    else if (age <= 59) {
        cout << "Adult" << endl;
    }
    else {
        cout << "Senior" << endl;
    }
}

// Q13 - Grading system
void grades() {
    int score;
    cout << "Enter score (0–100): ";
    cin >> score;

    if (score < 0 || score > 100) {
        cout << "Invalid score!" << endl;
    }
    else if (score >= 90) {
        cout << "Grade A" << endl;
    }
    else if (score >= 80) {
        cout << "Grade B" << endl;
    }
    else if (score >= 70) {
        cout << "Grade C" << endl;
    }
    else if (score >= 50) {
        cout << "Grade D" << endl;
    }
    else {
        cout << "Grade F" << endl;
    }
}

// Q14 - Divisibility
void divisible() {
    int a, b;
    cout << "Enter two integers (a b): ";
    cin >> a >> b;

    if (b == 0) {
        cout << "Division by zero is not allowed!" << endl;
    }
    else if (a % b == 0) {
        cout << a << " is divisible by " << b << endl;
    }
    else {
        cout << a << " is NOT divisible by " << b << endl;
    }
}

// Q15 - Triangle type
void triangle_type() {
    double a, b, c;
    cout << "Enter three sides: ";
    cin >> a >> b >> c;

    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Not a valid triangle" << endl;
    }
    else if (a == b && b == c) {
        cout << "Equilateral triangle" << endl;
    }
    else if (a == b || b == c || a == c) {
        cout << "Isosceles triangle" << endl;
    }
    else {
        cout << "Scalene triangle" << endl;
    }
}

// Q16 - Temperature conversion
void temperature() {
    int choice;
    cout << "Choose conversion: 1) Fahrenheit -> Celsius  2) Celsius -> Fahrenheit : ";
    cin >> choice;

    if (choice == 1) {
        double f;
        cout << "Enter temperature in Fahrenheit: ";
        cin >> f;
        cout << "Celsius = " << (f - 32) * 5.0 / 9.0 << endl;
    }
    else if (choice == 2) {
        double c;
        cout << "Enter temperature in Celsius: ";
        cin >> c;
        cout << "Fahrenheit = " << (c * 9.0 / 5.0) + 32 << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }
}

// Q17 - Leap years in range
bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
void q17_leap_years() {
    int start, end;
    cout << "Enter start year and end year: ";
    cin >> start >> end;

    if (start > end) {
        swap(start, end);
    }

    cout << "Leap years between " << start << " and " << end << ": ";
    for (int y = start; y <= end; y++) {
        if (isLeap(y)) {
            cout << y << " ";
        }
    }
    cout << endl;
}

// Q18 - Middle of three numbers
void middle_number() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if ((a > b && a < c) || (a > c && a < b)) {
        cout << "Middle = " << a << endl;
    }
    else if ((b > a && b < c) || (b > c && b < a)) {
        cout << "Middle = " << b << endl;
    }
    else {
        cout << "Middle = " << c << endl;
    }
}

// Q19 - Days in a month
int daysInMonth(int month, int year) {
    if (month == 1 || month == 3 || month == 5 || month == 7 ||
        month == 8 || month == 10 || month == 12) {
        return 31;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        return 30;
    }
    else if (month == 2) {
        return isLeap(year) ? 29 : 28;
    }
    else {
        return -1; // invalid
    }
}
void days_in_month() {
    int month, year;
    cout << "Enter month (1-12) and year: ";
    cin >> month >> year;

    int d = daysInMonth(month, year);
    if (d == -1) {
        cout << "Invalid month!" << endl;
    }
    else {
        cout << "Days = " << d << endl;
    }
}

// Q20 - Largest of four numbers
void largest_four() {
    int a, b, c, d;
    cout << "Enter four numbers: ";
    cin >> a >> b >> c >> d;

    int largest = max(max(a, b), max(c, d));
    cout << "Largest number = " << largest << endl;
}

// Q21 - Day of the week
void day_of_week() {
    int n;
    cout << "Enter a number (1-7): ";
    cin >> n;

    string days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    if (n >= 1 && n <= 7) {
        cout << "Day = " << days[n - 1] << endl;
    }
    else {
        cout << "Invalid input!" << endl;
    }
}

int main() {
    return 0;
}
