#include <iostream>
using namespace std;
int num(int n) {
    if(n/10==0) {
        return 1;
    }
    return 1 + num(n/10);
}
int main() {
    int number;
    cout<<"Enter a number: ";
    cin>>number;
    cout<<num(number)<<endl;
    return 0;
}