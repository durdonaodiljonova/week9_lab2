#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int num_students;
    cout<<"Enter number of students: ";
    cin>>num_students;
    if (num_students<1 or num_students>100) {
        cout<<"Invalid number of students!"<<endl;
        return 0;
    }

    int grade;
    int sum=0;
    for (int i=0;i<num_students;i++) {
        cout<<"Enter grade: ";
        cin>>grade;

        if (grade<0 or grade>100) {
            cout<<"Invalid grade! Enter again"<<endl;
            i--;
            continue;
        }
        sum+=grade;
    }
    double average=sum/num_students;
    cout<<fixed<<setprecision(2);
    cout<<"Average: "<<average<<endl;
    return 0;
}