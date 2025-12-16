#include <iostream>
#include <cmath>
using namespace std;

void checkPositiveNumber(int num) {
    if (cin.fail()) {
        throw "You have to input the correct value";
    }
    if (num <= 0) {
        throw "Number must be positive";
    }
}

void checkNonNegative(int a) {
    if (a < 0) {
        throw "Number must be non-negative.";
    }
}

int getNumber() {
    int num;
    cout << "Enter your number N: ";
    cin >> num;
    if (cin.fail()) {
        throw "You have to input the correct value";
    }
    cout << endl;
    return num;
}

int gcd(int x, int y) {
    if (x <= 0 || y <= 0) {
        throw "GCD can only be calculated for positive numbers.";
    }
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    return x;
}

void outputFractions(int N) {
    if (N < 2) {
        throw "N must be bigger than 1 for fractions task.";
    }
    int order = N - 1;
    int x = 0, y = 1;
    int xn = 1, yn = order;

    while (xn <= order) {
        if (yn == 0) {
            throw "Denominator of fraction is zero.";
        }
        if (xn < yn) {
            cout << xn << "/" << yn << " ";
        }
        int k = (order + y) / yn;
        int x_next = k * xn - x;
        int y_next = k * yn - y;

        x = xn; y = yn;
        xn = x_next; yn = y_next;
    }
    cout << endl;
}

int getDigitCount(int num) {
    if (num <= 0) {
        throw "Impossible to count digits of non-positive number.";
    }
    int size = 0;
    while (num > 0) {
        num /= 10;
        ++size;
    }
    return size;
}

int findMaxDigit(int num) {
    if (num <= 0) {
        throw "Number must be positive to find max digit.";
    }
    int maxDigit = 0;
    while (num > 0) {
        int d = num % 10;
        if (d > maxDigit) maxDigit = d;
        num /= 10;
    }
    return maxDigit;
}

int findDigitsSum(int num) {
    if (num <= 0) {
        throw "Number must be positive to calculate digit sum.";
    }
    int sum = 0;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

void checkMaxDigitSquareEqualsSum(int a, int b) {
    if (a >= b) {
        throw "Left interval border must be less than right border.";
    }
    for (int i = a; i < b; ++i) {
        int maxDigit = findMaxDigit(i);
        int sum = findDigitsSum(i);
        if (maxDigit * maxDigit == sum) {
            cout << i << " ";
        }
    }
}

int sumFibonacciUpToN(int N) {
    if (N < 1) {
        throw "N must be bigger than zero for Fibonacci sum.";
    }
    int a = 0, b = 1;
    int sum = 0;

    while (true) {
        if (sum + a > N) {
            break;
        }
        sum += a;
        int next = a + b;
        a = b;
        b = next;
    }

    return sum;
}

int sumDivisors(int n) {
    if (n <= 1) {
        throw "Number must be bigger than 1 to find divisors.";
    }
    int sum = 1;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) {
                sum += n / i;
            }
        }
    }
    return sum;
}

void printFriendlyNumbers(int N) {
    if (N < 2) {
        throw "Number must be greater than 1 to find friendly numbers.";
    }
    for (int a = 2; a <= N; a++) {
        int b = sumDivisors(a);
        if (b > a && b <= N) {
            if (sumDivisors(b) == a) {
                cout << a << " and " << b << endl;
            }
        }
    }
}

int main() {
    try {
        cout << "Task 17 \n";
        int N = getNumber();
        checkPositiveNumber(N);
        outputFractions(N);
        cout << endl;

        cout << "Task 14 \n";
        int a, b;
        cout << "Input interval borders\n";
        cout << "Input first number a: ";
        cin >> a;
        checkPositiveNumber(a);
        checkNonNegative(a);
        cout << "Input last number b: ";
        cin >> b;
        checkPositiveNumber(b);
        checkNonNegative(b);
        checkMaxDigitSquareEqualsSum(a, b);
        cout << endl;

        cout << "Task 5\n";
        int num = getNumber();
        checkPositiveNumber(num);
        checkNonNegative(num);
        cout << "Sum of Fibonacci numbers which correspond to the condition: ";
        int sum = sumFibonacciUpToN(num);
        cout << sum << endl;

        cout << "Task 9\n";
        int number = getNumber();
        checkPositiveNumber(number);
        checkNonNegative(number);
        cout << "Friendly numbers:\n";
        printFriendlyNumbers(number);

    }
    catch (const char* msg) {
        cout << "Exception caught: " << msg << endl;
    }
    return 0;
}
