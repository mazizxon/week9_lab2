#include <iostream>
using namespace std;
int sum(int n) {
    if (n<2) {
        return 0;
    }
    if (n%2==0) {
        return n + sum(n-2);
    }else {
        return sum(n-1);
    }
}
int main() {
    int number;
    cin>>number;
    cout<<sum(number)<<endl;
    return 0;
}