#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    int num_students;
    cout << "Enter the number of students (1-100):"<<endl;
    cin>>num_students;

    if (num_students < 1 || num_students > 100) {
        cout<<"Invalid number of students! Program exit!";

        return 0;
    }

    int grade;
    int sum = 0;

    for (int i = 0; i < num_students; i++) {
        cout<<"Enter grade for student "<<i+1<<"(1 to 100):"<<endl;
        cin>>grade;

        if (grade < 0 || grade > 100) {
            cout<<"Invalid grade! Please enter gain!"<<endl;
            i--;
            continue;
        }
        sum += grade;
    }

    double aveGrage = 1.0*sum/num_students;

    cout<<fixed<<setprecision(2);
    cout<<"The average grade is "<<aveGrage<<endl;

    return 0;
}