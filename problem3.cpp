#include <iostream>
using namespace std;
int gcd(int a, int b) {
    int res =1;
    int minLim;

    if (a<b) {
        minLim=a;
    } else {
        minLim=b;
    }
    for (int i =1; i<=minLim; i++) {
        if (a%i==0 && b%i==0) {
            res=i;
        }

    }
    return res;

}

int main() {
    int num1, num2;
    cout<<"Enter two numbers: ";
    cin>>num1>>num2;
    cout<<"GCD is "<<gcd(num1,num2)<<endl;
    return 0;
}