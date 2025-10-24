#include <iostream>
using namespace std;

int numofdigits(int n) {
    if (n<0){
        n=-n;
    }
    if (n/10==0) {
        return 1;
    }
    else {
        return numofdigits(n/10)+1;
    }
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<numofdigits(n);
    return 0;
}