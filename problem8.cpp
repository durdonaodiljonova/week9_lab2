#include <iostream>
using namespace std;

int sum(int n) {
    if (n%2==0) {
        return n+sum(n-1);
    }
    else if (n<=0) {
        return 0;
    }
    else {
        return sum(n-1);
    }
}

int main() {
    int n;
    cout<<"Enter number of numbers: ";
    cin>>n;
    cout<<sum(n)<<endl;
    return 0;
}