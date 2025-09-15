#include <iostream>
#include <cmath>
using namespace std;

// Utility functions
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }
    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int gcd(int a, int b) {
    if (b == 0) {
        return abs(a);
    }
    return gcd(b, a % b);
}

int lcm(int a, int b) {
    return abs(a * b) / gcd(a, b);
}

bool isArmstrong(int n) {
    int temp = n;
    int sum = 0;
    int digits = 0;
    int num = n;

    while (num > 0) {
        digits++;
        num /= 10;
    }

    while (temp > 0) {
        int d = temp % 10;
        sum += pow(d, digits);
        temp /= 10;
    }

    return sum == n;
}

// Q22 - Sum of N natural numbers
void sum_natural() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int sum = n * (n + 1) / 2;
    cout << "Sum = " << sum << endl;
}

// Q23 - Sum of first N even numbers
void sum_even() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int sum = n * (n + 1);
    cout << "Sum = " << sum << endl;
}

// Q24 - Sum of first N odd numbers
void sum_odd() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int sum = n * n;
    cout << "Sum = " << sum << endl;
}

// Q25 - Sum of squares
void sum_squares() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int sum = n * (n + 1) * (2 * n + 1) / 6;
    cout << "Sum of squares = " << sum << endl;
}

// Q26 - Sum of cubes
void sum_cubes() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int sum = pow(n * (n + 1) / 2, 2);
    cout << "Sum of cubes = " << sum << endl;
}

// Q27 - Factorial
void factorial() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }

    cout << "Factorial = " << fact << endl;
}

// Q28 - Count digits
void count_digits() {
    long long n;
    cout << "Enter number: ";
    cin >> n;

    if (n == 0) {
        cout << "Digits = 1" << endl;
        return;
    }

    int count = 0;
    n = abs(n);
    while (n > 0) {
        count++;
        n /= 10;
    }

    cout << "Digits = " << count << endl;
}

// Q29 - Prime check
void prime_check() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    if (isPrime(n)) {
        cout << "Prime" << endl;
    }
    else {
        cout << "Not prime" << endl;
    }
}

// Q30 - LCM
void lcm() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (a == 0 || b == 0) {
        cout << "LCM not defined for zero" << endl;
    }
    else {
        cout << "LCM = " << lcm(a, b) << endl;
    }
}

// Q31 - Reverse number
void reverse() {
    long long n;
    cout << "Enter number: ";
    cin >> n;

    long long rev = 0;
    long long temp = abs(n);
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }

    if (n < 0) {
        rev = -rev;
    }

    cout << "Reversed = " << rev << endl;
}

// Q32 - Nth Fibonacci
void nth_fib() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid" << endl;
        return;
    }
    if (n == 1) {
        cout << "0" << endl;
        return;
    }
    if (n == 2) {
        cout << "1" << endl;
        return;
    }

    long long a = 0, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    cout << b << endl;
}

// Q33 - First N Fibonacci
void first_n_fib() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    long long a = 0, b = 1;
    if (n >= 1) {
        cout << a;
    }
    if (n >= 2) {
        cout << " " << b;
    }
    for (int i = 3; i <= n; i++) {
        long long c = a + b;
        cout << " " << c;
        a = b;
        b = c;
    }
    cout << endl;
}

// Q34 - Check number in Fibonacci
void check_fib() {
    int x;
    cout << "Enter number: ";
    cin >> x;

    if (x == 0 || x == 1) {
        cout << "Present" << endl;
        return;
    }

    int a = 0, b = 1, c;
    while (b < x) {
        c = a + b;
        a = b;
        b = c;
    }

    if (b == x) {
        cout << "Present" << endl;
    }
    else {
        cout << "Not present" << endl;
    }
}

// Q35 - HCF
void hcf() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "HCF = " << gcd(a, b) << endl;
}

// Q36 - Co-prime check
void coprime() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (gcd(a, b) == 1) {
        cout << "Co-prime" << endl;
    }
    else {
        cout << "Not co-prime" << endl;
    }
}

// Q37 - Primes under 100
void primes_under_100() {
    cout << "Primes under 100: ";
    for (int i = 2; i < 100; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
}

// Q38 - Primes between two numbers
void primes_between() {
    int l, r;
    cout << "Enter two numbers (low high): ";
    cin >> l >> r;

    if (l > r) {
        swap(l, r);
    }

    for (int i = max(2, l); i <= r; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
}

// Q39 - Next prime
void next_prime() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    int next = n + 1;
    while (!isPrime(next)) {
        next++;
    }

    cout << "Next prime = " << next << endl;
}

// Q40 - Armstrong check
void armstrong_check() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    if (isArmstrong(n)) {
        cout << "Armstrong number" << endl;
    }
    else {
        cout << "Not Armstrong" << endl;
    }
}

// Q41 - Armstrong under 1000
void armstrong_under_1000() {
    cout << "Armstrong numbers under 1000: ";
    for (int i = 0; i < 1000; i++) {
        if (isArmstrong(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
}

int main() {
    
    return 0;
}
