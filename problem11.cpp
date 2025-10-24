#include <iostream>
#include <cmath>
using namespace std;

bool isprime(int n, int i=2) {
    if(n==1) {
        return false;
    }
    if (n==2 or n==3) {
        return true;
    }
    if (n%2==0) {
        return false;
    }
    if (i*i>n) {
        return true;
    }
    return isprime(n, i+1);
}
int main() {
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    if (isprime(n)) {
        cout<<"true"<<endl;
    }
    else {
        cout<<"false"<<endl;
    }
    return 0;
}