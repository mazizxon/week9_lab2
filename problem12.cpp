#include <iostream>
using namespace std;
int nCr(int n, int r) {
    if (r == 0 || r == n) {
        return 1;
    }
    if (r < 0 || r > n) {
        return 0;
    }

    return nCr(n - 1, (r-1)) + nCr(n - 1, r);

}
int main() {
    int num1, num2;
    cout<<"Enter two numbers: ";
    cin >> num1 >> num2;
    cout<<nCr(num1, num2);
    return 0;
}
