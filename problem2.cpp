#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    int num_student;
    cout<<"Enter the number of students: " <<endl;
    cin >> num_student;
    if (num_student < 1 || num_student > 100) {
        cout<<"Invalid Input"<<endl;
        return 0;
    }
    int grade;
    int sum = 0;
    for (int i = 0; i < num_student; i++) {
        cout<<"Enter the grade for " << i+1<<"-student:"<< endl;
        cin>>grade;
        if (grade < 1 || grade > 100) {
            cout<<"Enter agan!"<<endl;
            i--;
            continue;
        }
        sum += grade;
    }
    double average = sum / num_student;
    cout<<fixed<<setprecision(2);
    cout<<"Average: "<<average<<endl;
    return 0;
}