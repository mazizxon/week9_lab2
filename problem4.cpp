#include <iostream>
using namespace std;

int reverseNum(int num) {
    static int reversed = 0;
    if (num == 0) {
        return reversed;
    }
    int lastDigit = num % 10;
    reversed = reversed * 10 + lastDigit;

    return reverseNum(num / 10);
}

int main() {
    int number;
    cin >> number;
    int reversed = reverseNum(number);
    cout << reversed;
    return 0;
}